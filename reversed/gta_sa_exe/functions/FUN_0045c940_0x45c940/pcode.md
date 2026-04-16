# P-code Listing: `FUN_0045c940`

> **Function:** `FUN_0045c940` | **Entry:** `0x45c940` | **Total ops:** 187

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059bad0` | `0x59bad0` | — | [method.md](../FUN_0059bad0_0x59bad0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0045b170` | `0x45b170` | — | [method.md](../FUN_0045b170_0x45b170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| byte | byte | — |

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
| 0 | `0x45c950` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(ram, 0x97fb70, 4), (ram, 0x97fb74, 4)` | Integer addition |
| 1 | `0x45c950` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x45c958` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x45c958` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 1)` | Store value to memory address |
| 4 | `0x45c958` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x45c958` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x45c958` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x45c958` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x45c95b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x4, 1)` | Store value to memory address |
| 9 | `0x45c95b` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x45c95b` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x45c95b` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x45c95b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x45c96a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 14 | `0x45c96a` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x45c96a` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x45c96a` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x45c96a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x45c96f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x45c96f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 20 | `0x45c96f` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x45c96f` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x45c96f` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x45c96f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x45c972` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x45c972` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x45c972` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x45c979` | **CALL** | `` | `(ram, 0x59bad0, 8), (unique, 0x17200, 4)` | Direct function call |
| 28 | `0x45c979` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x45c979` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x45c979` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x45c979` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x45c97e` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 33 | `0x45c97e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x45c97e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x45c985` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x45c985` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007d, 4), (unique, 0x17...` | Store value to memory address |
| 37 | `0x45c985` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x45c985` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x45c985` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x45c985` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x45c985` | **CAST** | `(unique, 0x1000007d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x45c995` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 43 | `0x45c995` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x45c995` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x45c995` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x45c995` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x45c99a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x45c99a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 49 | `0x45c99a` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x45c99a` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x45c99a` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x45c99a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x45c99d` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 54 | `0x45c99d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x45c99d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x45c9a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x31, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x45c9a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x45c9a3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 59 | `0x45c9a6` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| 60 | `0x45c9a6` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 61 | `0x45c9a8` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 62 | `0x45c9ab` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Bitwise exclusive OR |
| | | | | | |
| 63 | `0x45c9ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x31, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x45c9ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 65 | `0x45c9ad` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x45c9ad` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x45c9ad` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x45c9ad` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x45c9b2` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 70 | `0x45c9b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x45c9b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x45c9b8` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 4)` | Left bit shift |
| 73 | `0x45c9b8` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000065, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x45c9b8` | **INT_RIGHT** | `(unique, 0x10000065, 4)` | `(unique, 0x10000089, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x45c9b8` | **CAST** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x45c9ba` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 77 | `0x45c9bc` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 78 | `0x45c9be` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 79 | `0x45c9c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x31, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x45c9c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 81 | `0x45c9c0` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x45c9c0` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x45c9c0` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x45c9c0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x45c9c3` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 86 | `0x45c9c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x45c9c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x45c9c9` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 4)` | Left bit shift |
| 89 | `0x45c9c9` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000069, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x45c9c9` | **INT_RIGHT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000091, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x45c9c9` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x45c9cc` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 93 | `0x45c9ce` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 94 | `0x45c9d1` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 95 | `0x45c9d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x31, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x45c9d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 97 | `0x45c9d5` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x45c9d5` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x45c9d5` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x45c9d5` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x45c9d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 102 | `0x45c9d8` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x45c9d8` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x45c9d8` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x45c9d8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x45c9e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x45c9e2` | **CBRANCH** | `` | `(ram, 0x45c9f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x45c9e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x45c9eb` | **CBRANCH** | `` | `(ram, 0x45c9f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x45c9ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x31, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x45c9ed` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x45c9ed` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 113 | `0x45c9ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 114 | `0x45c9ed` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x45c9ed` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x45c9ed` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x45c9ed` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x45c9f1` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 119 | `0x45c9f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x45c9f1` | **MULTIEQUAL** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (ram, 0x97fb70, 4), (ram, 0x97fb70, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x45c9f1` | **MULTIEQUAL** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (ram, 0x97fb74, 4), (ram, 0x97fb74, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x45c9f1` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x45c9f1` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x45c9f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x45c9f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x45c9f7` | **INT_AND** | `(unique, 0x1000003d, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 127 | `0x45c9fa` | **CBRANCH** | `` | `(ram, 0x45ca37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x45c9fc` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 129 | `0x45c9fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x45c9fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x45ca02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x45ca04` | **CBRANCH** | `` | `(ram, 0x45ca37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x45ca0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| 134 | `0x45ca0c` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 135 | `0x45ca0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x45ca0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x45ca1a` | **INT_SDIV** | `(unique, 0x10000053, 4)` | `(register, 0x0, 4), (const, 0xa18, 4)` | Signed integer division |
| | | | | | |
| 138 | `0x45ca24` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4), (unique, 0x10000053, 4)` | Integer addition |
| 139 | `0x45ca24` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 140 | `0x45ca24` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 141 | `0x45ca24` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x45ca28` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10000053, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 143 | `0x45ca2b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 144 | `0x45ca30` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| 145 | `0x45ca30` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 146 | `0x45ca30` | **INT_RIGHT** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 147 | `0x45ca32` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x45ca32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 149 | `0x45ca32` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x45ca32` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x45ca32` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x45ca32` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x45ca35` | **BRANCH** | `` | `(ram, 0x45ca3b, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x45ca37` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x45ca37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 156 | `0x45ca37` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x45ca37` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x45ca37` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x45ca37` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x45ca3b` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0x4, 4), (const, 0x740, 4)` | Integer addition |
| 161 | `0x45ca3b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x45ca3b` | **MULTIEQUAL** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (ram, 0x97fb70, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x45ca3b` | **MULTIEQUAL** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (ram, 0x97fb74, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x45ca3b` | **MULTIEQUAL** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (ram, 0xb6ec20, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x45ca3b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x45ca3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x45ca42` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x45ca42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a5, 4), (unique, 0x17...` | Store value to memory address |
| 169 | `0x45ca42` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x45ca42` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x45ca42` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x45ca42` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x45ca42` | **CAST** | `(unique, 0x100000a5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x45ca46` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x45ca4b` | **CALL** | `` | `(ram, 0x45b170, 8), (stack, 0x4, 4), (register, 0x18, 4)` | Direct function call |
| 176 | `0x45ca4b` | **INDIRECT** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x45ca4b` | **INDIRECT** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x45ca4b` | **INDIRECT** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x45ca4b` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x45ca58` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x97fb70, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 181 | `0x45ca5c` | **COPY** | `(ram, 0x97fb70, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x45ca62` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 183 | `0x45ca62` | **COPY** | `(ram, 0x97fb70, 4)` | `(ram, 0x97fb70, 4)` | Direct copy/assignment of a value |
| 184 | `0x45ca62` | **COPY** | `(ram, 0x97fb74, 4)` | `(ram, 0x97fb74, 4)` | Direct copy/assignment of a value |
| 185 | `0x45ca62` | **COPY** | `(ram, 0xb6ec20, 1)` | `(ram, 0xb6ec20, 1)` | Direct copy/assignment of a value |
| 186 | `0x45ca62` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |