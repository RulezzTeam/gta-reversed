# P-code Listing: `FUN_0046b270`

> **Function:** `FUN_0046b270` | **Entry:** `0x46b270` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156bfb0` | `0x470890` | — | [method.md](../thunk_FUN_0156bfb0_0x470890/method.md) | No |
| `thunk_FUN_01569cd0` | `0x46abc0` | — | [method.md](../thunk_FUN_01569cd0_0x46abc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| short * | short | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46b270` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x46b27a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 2 | `0x46b27a` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 3 | `0x46b27a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x46b27d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 5 | `0x46b27d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x46b286` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x470890, 8), (register, 0x4, 4)` | Direct function call |
| 7 | `0x46b286` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x46b286` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x46b28b` | **LOAD** | `(unique, 0x1000006d, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x46b28b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x46b28b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000006d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x46b290` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x0, 4), (const, 0xc9, 4)` | Integer addition |
| 13 | `0x46b290` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 14 | `0x46b290` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x46b290` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x46b290` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x46b296` | **LOAD** | `(unique, 0x1000006f, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x46b296` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x46b296` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000006f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x46b2a4` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 21 | `0x46b2b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x46b2bb` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 23 | `0x46b2c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x46b2c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x46b2c7` | **INT_SDIV** | `(unique, 0x1000003f, 4)` | `(register, 0x4, 4), (const, 0x7c4, 4)` | Signed integer division |
| | | | | | |
| 26 | `0x46b2d1` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x17200, 4), (unique, 0x1000003f, 4)` | Integer addition |
| 27 | `0x46b2d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x46b2d1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x46b2d1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x46b2d5` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x1000003f, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x46b2d8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 32 | `0x46b2da` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer addition |
| 33 | `0x46b2da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 34 | `0x46b2da` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x46b2da` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x46b2da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x46b2dd` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(stack, 0x8, 4), (const, 0x474, 4)` | Integer addition |
| 38 | `0x46b2dd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x46b2dd` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x800000, 4)` | Bitwise OR |
| 40 | `0x46b2dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 41 | `0x46b2dd` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x46b2dd` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x46b2dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x46b2e7` | **LOAD** | `(unique, 0x10000071, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x46b2e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 46 | `0x46b2e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x46b2e7` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000071, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 48 | `0x46b2ec` | **CBRANCH** | `` | `(ram, 0x46b2f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x46b2ee` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x46b2f3` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 51 | `0x46b2f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 52 | `0x46b2f3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x46b2f3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x46b2f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x46b2f6` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(stack, 0x8, 4), (const, 0x474, 4)` | Integer addition |
| 56 | `0x46b2f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x46b2f6` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x46b2f6` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x46b2f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x46b2fe` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(stack, 0x8, 4), (const, 0x794, 4)` | Integer addition |
| 61 | `0x46b2fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x46b2fe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x46b305` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xfeffffff, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x46b30b` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(stack, 0x8, 4), (const, 0x474, 4)` | Integer addition |
| 65 | `0x46b30b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 4)` | Store value to memory address |
| 66 | `0x46b30b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x46b30b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x46b30b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x46b313` | **CALL** | `` | `(ram, 0x46abc0, 8), (stack, 0x8, 4), (unique, 0x17100, 2)` | Direct function call |
| 70 | `0x46b313` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x46b313` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x46b31b` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(stack, 0x8, 4), (const, 0x794, 4)` | Integer addition |
| 73 | `0x46b31b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 74 | `0x46b31b` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x46b31b` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x46b31b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x46b327` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 78 | `0x46b327` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 79 | `0x46b327` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x46b334` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x46b338` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 82 | `0x46b341` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x46b341` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x46b344` | **INT_SDIV** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Signed integer division |
| | | | | | |
| 85 | `0x46b34e` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (unique, 0x1000004b, 4)` | Integer addition |
| 86 | `0x46b34e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 87 | `0x46b34e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x46b34e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x46b352` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x1000004b, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 90 | `0x46b355` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 91 | `0x46b357` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer addition |
| 92 | `0x46b357` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 93 | `0x46b357` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x46b357` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x46b357` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x46b35a` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(stack, 0x8, 4), (const, 0x140, 4)` | Integer addition |
| 97 | `0x46b35a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x46b35a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x300000, 4)` | Bitwise OR |
| 99 | `0x46b35a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 100 | `0x46b35a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x46b35a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x46b35a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x46b364` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x46b364` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x46b365` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x46b365` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x46b367` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 108 | `0x46b367` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 109 | `0x46b367` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |