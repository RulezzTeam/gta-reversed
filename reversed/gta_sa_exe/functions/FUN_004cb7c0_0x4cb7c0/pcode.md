# P-code Listing: `FUN_004cb7c0`

> **Function:** `FUN_004cb7c0` | **Entry:** `0x4cb7c0` | **Total ops:** 394

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00801980` | `0x801980` | — | [method.md](../FUN_00801980_0x801980/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007fed70` | `0x7fed70` | — | [method.md](../FUN_007fed70_0x7fed70/method.md) | No |
| `FUN_004cb530` | `0x4cb530` | — | [method.md](../FUN_004cb530_0x4cb530/method.md) | No |
| `FUN_00730510` | `0x730510` | — | [method.md](../FUN_00730510_0x730510/method.md) | No |
| `thunk_FUN_0040a288` | `0x4cb730` | — | [method.md](../thunk_FUN_0040a288_0x4cb730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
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
| 0 | `0x4cb7c6` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 1 | `0x4cb7c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4cb7c6` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000120, 4), (const, 0x8, 4)` | Left bit shift |
| 3 | `0x4cb7c6` | **INT_ZEXT** | `(unique, 0x10000120, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4cb7c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4cb7cc` | **INT_AND** | `(unique, 0x1000012e, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 6 | `0x4cb7d1` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x0, 4), (const, 0x6000, 4)` | Bitwise AND |
| 7 | `0x4cb7d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4cb7d7` | **CBRANCH** | `` | `(ram, 0x4cb7f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4cb7de` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000120, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x4cb7e1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 11 | `0x4cb7e1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x4cb7e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000178, 4)` | Load value from memory address |
| 13 | `0x4cb7e1` | **PTRSUB** | `(unique, 0x1000013c, 4)` | `(const, 0x0, 4), (const, 0x85c670, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x4cb7e1` | **CAST** | `(unique, 0x10000178, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4cb7e8` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x4cb7e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 17 | `0x4cb7e8` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4cb7e8` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4cb7e8` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4cb7e8` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4cb7e8` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4cb7e8` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4cb7e8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4cb7e8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4cb7e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4cb7eb` | **BRANCH** | `` | `(ram, 0x4cb87f, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x4cb7f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012e, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x4cb7f5` | **CBRANCH** | `` | `(ram, 0x4cb802, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4cb7f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012e, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x4cb7fc` | **CBRANCH** | `` | `(ram, 0x4cb802, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4cb7fe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4cb801` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x4cb801` | **COPY** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4)` | Direct copy/assignment of a value |
| 34 | `0x4cb801` | **COPY** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4)` | Direct copy/assignment of a value |
| 35 | `0x4cb801` | **COPY** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4)` | Direct copy/assignment of a value |
| 36 | `0x4cb801` | **COPY** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4)` | Direct copy/assignment of a value |
| 37 | `0x4cb801` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 38 | `0x4cb801` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 39 | `0x4cb801` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 40 | `0x4cb801` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4cb807` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb4e9f8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x4cb809` | **CBRANCH** | `` | `(ram, 0x4cb826, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4cb819` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801980, 8), (const, 0x404, 4), (const, 0x40, 4), ...` | Direct function call |
| 44 | `0x4cb819` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4cb819` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4cb819` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4cb819` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4cb819` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4cb819` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4cb819` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4cb819` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x4cb826` | **MULTIEQUAL** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (ram, 0xb4e9e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4cb826` | **MULTIEQUAL** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (ram, 0xb4e9f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4cb826` | **MULTIEQUAL** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (ram, 0xb4e9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4cb826` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4cb826` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4cb826` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x4cb826` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4cb826` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x4cb832` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 61 | `0x4cb832` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x4cb832` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xb4e9f8, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 63 | `0x4cb832` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4cb832` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4cb832` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4cb832` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4cb832` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4cb832` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4cb832` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4cb832` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4cb832` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4cb83b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x4cb83d` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 74 | `0x4cb83d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 75 | `0x4cb83d` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4cb83d` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4cb83d` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4cb83d` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4cb83d` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4cb83d` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4cb83d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4cb83d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4cb83d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4cb840` | **CBRANCH** | `` | `(ram, 0x4cb874, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x4cb848` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb4e9e8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x4cb84a` | **CBRANCH** | `` | `(ram, 0x4cb85f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x4cb852` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb4e9e8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 88 | `0x4cb859` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 89 | `0x4cb859` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(ram, 0xb4e9f4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 90 | `0x4cb859` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 91 | `0x4cb859` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 92 | `0x4cb859` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4cb85d` | **BRANCH** | `` | `(ram, 0x4cb86e, 1)` | Unconditional jump to target address |
| 94 | `0x4cb85d` | **COPY** | `(unique, 0x10000148, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 95 | `0x4cb85d` | **COPY** | `(unique, 0x10000150, 4)` | `(ram, 0xb4e9f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4cb867` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 97 | `0x4cb868` | **COPY** | `(unique, 0x1000014c, 4)` | `(ram, 0xb4e9f0, 4)` | Direct copy/assignment of a value |
| 98 | `0x4cb868` | **COPY** | `(unique, 0x10000154, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x4cb86e` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer addition |
| 100 | `0x4cb86e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 101 | `0x4cb86e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000148, 4), (unique, 0x1000014c, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4cb86e` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4cb86e` | **MULTIEQUAL** | `(ram, 0xb4e9e8, 4)` | `(register, 0x4, 4), (ram, 0xb4e9e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4cb86e` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4cb86e` | **MULTIEQUAL** | `(ram, 0xb4e9f0, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000154, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4cb86e` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4cb86e` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4cb86e` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4cb86e` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4cb86e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4cb86e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4cb86e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4cb874` | **MULTIEQUAL** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (ram, 0xb4e9e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x4cb874` | **MULTIEQUAL** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (ram, 0xb4e9f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x4cb874` | **MULTIEQUAL** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (ram, 0xb4e9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4cb874` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x4cb874` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4cb874` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x4cb874` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4cb874` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x4cb878` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 122 | `0x4cb878` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x29, 4)` | Store value to memory address |
| 123 | `0x4cb878` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4cb878` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4cb878` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4cb878` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4cb878` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4cb878` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4cb878` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4cb878` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4cb878` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4cb87f` | **MULTIEQUAL** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (ram, 0xb4e9e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x4cb87f` | **MULTIEQUAL** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (ram, 0xb4e9f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4cb87f` | **MULTIEQUAL** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (ram, 0xb4e9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4cb87f` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4cb87f` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4cb87f` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x4cb87f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4cb87f` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x4cb884` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000120, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 141 | `0x4cb887` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 142 | `0x4cb887` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000140, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 143 | `0x4cb887` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 144 | `0x4cb887` | **PTRSUB** | `(unique, 0x10000140, 4)` | `(const, 0x0, 4), (const, 0x85c675, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x4cb88f` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 146 | `0x4cb88f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 147 | `0x4cb88f` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4cb88f` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4cb88f` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4cb88f` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4cb88f` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4cb88f` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4cb88f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4cb88f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4cb88f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x4cb892` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 157 | `0x4cb892` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x4cb892` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4cb897` | **PIECE** | `(unique, 0x10000128, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 160 | `0x4cb89a` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 161 | `0x4cb89a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4cb89d` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 163 | `0x4cb89d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4cb8a2` | **CALL** | `` | `(ram, 0x7fed70, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 165 | `0x4cb8a2` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4cb8a2` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4cb8a2` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4cb8a2` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4cb8a2` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4cb8a2` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x4cb8a2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4cb8a2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x4cb8a7` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x1c, 4), (const, 0x9, 4)` | Integer addition |
| 174 | `0x4cb8a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x4cb8a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x4cb8ad` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 177 | `0x4cb8ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x4cb8af` | **CBRANCH** | `` | `(ram, 0x4cb8e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x4cb8b1` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 180 | `0x4cb8b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x4cb8b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4cb8bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 183 | `0x4cb8c1` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer addition |
| 184 | `0x4cb8c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x4cb8c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x4cb8c4` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 187 | `0x4cb8c7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x4cb8c9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x4cb8c9` | **INT_2COMP** | `(unique, 0x10000096, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 190 | `0x4cb8cb` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 191 | `0x4cb8ce` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000096, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 192 | `0x4cb8d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 193 | `0x4cb8d7` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 194 | `0x4cb8d9` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 195 | `0x4cb8df` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 196 | `0x4cb8df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x4cb8df` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 198 | `0x4cb8df` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4cb8df` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4cb8df` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4cb8df` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4cb8df` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4cb8df` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4cb8df` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4cb8df` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4cb8df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x4cb8e2` | **BRANCH** | `` | `(ram, 0x4cb93d, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x4cb8e4` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 209 | `0x4cb8e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x4cb8e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x4cb8ea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x46, 4)` | Signed integer less-than (<) |
| 212 | `0x4cb8ea` | **CBRANCH** | `` | `(ram, 0x4cb923, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x4cb8ef` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x50, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 214 | `0x4cb8ef` | **CBRANCH** | `` | `(ram, 0x4cb923, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4cb8f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 216 | `0x4cb8ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0x4cb907` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 218 | `0x4cb90b` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 219 | `0x4cb90b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x4cb90b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 221 | `0x4cb90b` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4cb90b` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4cb90b` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4cb90b` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4cb90b` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4cb90b` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4cb90b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4cb90b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4cb90b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x4cb910` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 231 | `0x4cb912` | **CBRANCH** | `` | `(ram, 0x4cb943, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x4cb919` | **CALL** | `` | `(ram, 0x4cb530, 8), (stack, 0x4, 4)` | Direct function call |
| 233 | `0x4cb919` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4cb919` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4cb919` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4cb919` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4cb919` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4cb919` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4cb919` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4cb919` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x4cb921` | **BRANCH** | `` | `(ram, 0x4cb93f, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x4cb923` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 243 | `0x4cb927` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 244 | `0x4cb92b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 245 | `0x4cb92d` | **INT_NEGATE** | `(register, 0x18, 4)` | `(register, 0x18, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 246 | `0x4cb92f` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 247 | `0x4cb935` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x730510, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 248 | `0x4cb935` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4cb935` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4cb935` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4cb935` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4cb935` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4cb935` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4cb935` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4cb935` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x4cb93f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 257 | `0x4cb93f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x4cb93f` | **MULTIEQUAL** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (ram, 0xb4e9e8, 4), (ram, 0xb4e9e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x4cb93f` | **MULTIEQUAL** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (ram, 0xb4e9f0, 4), (ram, 0xb4e9f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4cb93f` | **MULTIEQUAL** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (ram, 0xb4e9f4, 4), (ram, 0xb4e9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4cb93f` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4cb93f` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4cb93f` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4cb93f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4cb93f` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 266 | `0x4cb941` | **CBRANCH** | `` | `(ram, 0x4cb981, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x4cb943` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 268 | `0x4cb943` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x4cb943` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Integer equality comparison (==) |
| 270 | `0x4cb943` | **MULTIEQUAL** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (ram, 0xb4e9e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4cb943` | **MULTIEQUAL** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (ram, 0xb4e9f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4cb943` | **MULTIEQUAL** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (ram, 0xb4e9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x4cb943` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4cb943` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x4cb943` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4cb943` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4cb943` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4cb943` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x4cb947` | **CBRANCH** | `` | `(ram, 0x4cb97b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x4cb949` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 281 | `0x4cb949` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x4cb949` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x4cb94c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 284 | `0x4cb94e` | **CBRANCH** | `` | `(ram, 0x4cb97b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x4cb956` | **CALL** | `` | `(ram, 0x4cb730, 8)` | Direct function call |
| 286 | `0x4cb956` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4cb956` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4cb956` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4cb956` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4cb956` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4cb956` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4cb956` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4cb956` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x4cb95b` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 295 | `0x4cb95b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x4cb95b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x4cb96b` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 298 | `0x4cb96b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 299 | `0x4cb96b` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xb4e9f8, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 300 | `0x4cb96b` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4cb96b` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4cb96b` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4cb96b` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4cb96b` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4cb96b` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4cb96b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4cb96b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4cb96b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x4cb974` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 310 | `0x4cb974` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 311 | `0x4cb974` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4cb974` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4cb974` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4cb974` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4cb974` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4cb974` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4cb974` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4cb974` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4cb974` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x4cb97b` | **MULTIEQUAL** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (ram, 0xb4e9e8, 4), (ram, 0xb4e9e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x4cb97b` | **MULTIEQUAL** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (ram, 0xb4e9f0, 4), (ram, 0xb4e9f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x4cb97b` | **MULTIEQUAL** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (ram, 0xb4e9f4, 4), (ram, 0xb4e9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x4cb97b` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x4cb97b` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4), (ram, 0xb4e9fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x4cb97b` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x4cb97b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x4cb97b` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 328 | `0x4cb97d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x4cb980` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 330 | `0x4cb980` | **COPY** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4)` | Direct copy/assignment of a value |
| 331 | `0x4cb980` | **COPY** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4)` | Direct copy/assignment of a value |
| 332 | `0x4cb980` | **COPY** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4)` | Direct copy/assignment of a value |
| 333 | `0x4cb980` | **COPY** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4)` | Direct copy/assignment of a value |
| 334 | `0x4cb980` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 335 | `0x4cb980` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 336 | `0x4cb980` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 337 | `0x4cb980` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x4cb981` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 339 | `0x4cb981` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x4cb981` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x4cb984` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 342 | `0x4cb986` | **CBRANCH** | `` | `(ram, 0x4cb9b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 343 | `0x4cb986` | **COPY** | `(unique, 0x10000158, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x4cb99a` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 345 | `0x4cb99a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 346 | `0x4cb99a` | **CALLIND** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4), (ram, 0xb4ea00, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 347 | `0x4cb99a` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4cb99a` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4cb99a` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4cb99a` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4cb99a` | **INDIRECT** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4cb99a` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4cb99a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4cb99a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4cb99a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| 356 | `0x4cb99a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x4cb9ad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x4, 4)` | Store value to memory address |
| 358 | `0x4cb9ad` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x4cb9ad` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x4cb9ad` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x4cb9ad` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x4cb9ad` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4cb9ad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4cb9ad` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x4cb9af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 366 | `0x4cb9af` | **INDIRECT** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4cb9af` | **INDIRECT** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x4cb9af` | **INDIRECT** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4cb9af` | **INDIRECT** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4cb9af` | **INDIRECT** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4cb9af` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4cb9af` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4cb9af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 374 | `0x4cb9af` | **CAST** | `(unique, 0x100001b4, 4)` | `(ram, 0xb4e9fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x4cb9b2` | **COPY** | `(unique, 0x1000015c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x4cb9b7` | **MULTIEQUAL** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4), (ram, 0xb4e9e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x4cb9b7` | **MULTIEQUAL** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4), (ram, 0xb4e9f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x4cb9b7` | **MULTIEQUAL** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4), (ram, 0xb4e9f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x4cb9b7` | **MULTIEQUAL** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4), (ram, 0xb4e9f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x4cb9b7` | **MULTIEQUAL** | `(ram, 0xb4e9fc, 4)` | `(unique, 0x10000158, 4), (unique, 0x1000015c, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x4cb9b7` | **MULTIEQUAL** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4), (ram, 0xb4ea00, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x4cb9b7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x4cb9b7` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x4cb9b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x4cb9bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 386 | `0x4cb9bf` | **COPY** | `(ram, 0xb4e9e8, 4)` | `(ram, 0xb4e9e8, 4)` | Direct copy/assignment of a value |
| 387 | `0x4cb9bf` | **COPY** | `(ram, 0xb4e9f0, 4)` | `(ram, 0xb4e9f0, 4)` | Direct copy/assignment of a value |
| 388 | `0x4cb9bf` | **COPY** | `(ram, 0xb4e9f4, 4)` | `(ram, 0xb4e9f4, 4)` | Direct copy/assignment of a value |
| 389 | `0x4cb9bf` | **COPY** | `(ram, 0xb4e9f8, 4)` | `(ram, 0xb4e9f8, 4)` | Direct copy/assignment of a value |
| 390 | `0x4cb9bf` | **COPY** | `(ram, 0xb4e9fc, 4)` | `(ram, 0xb4e9fc, 4)` | Direct copy/assignment of a value |
| 391 | `0x4cb9bf` | **COPY** | `(ram, 0xb4ea00, 4)` | `(ram, 0xb4ea00, 4)` | Direct copy/assignment of a value |
| 392 | `0x4cb9bf` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 393 | `0x4cb9bf` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |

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
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PIECE** | Concatenate two values into a larger one |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_SLESS** | Signed integer less-than (<) |