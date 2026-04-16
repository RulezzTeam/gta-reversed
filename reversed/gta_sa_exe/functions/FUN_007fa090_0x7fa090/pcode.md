# P-code Listing: `FUN_007fa090`

> **Function:** `FUN_007fa090` | **Entry:** `0x7fa090` | **Total ops:** 167

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |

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
| 0 | `0x7fa09c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7fa09f` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc97bd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7fa0a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7fa0a7` | **CBRANCH** | `` | `(ram, 0x7fa11d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7fa0a9` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x7fa0a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7fa0ac` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x10000104, 4), (stack, 0x4, 4)` | Integer subtraction |
| 7 | `0x7fa0ac` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4), (const, 0xc97bd8, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fa0ac` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7fa0ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7fa0ae` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7fa0ae` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7fa0ae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7fa0ae` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7fa0ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7fa0ae` | **COPY** | `(unique, 0x100000f8, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7fa0b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7fa0b5` | **CBRANCH** | `` | `(ram, 0x7fa0ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7fa0b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 19 | `0x7fa0b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x7fa0b9` | **CBRANCH** | `` | `(ram, 0x7fa0c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7fa0bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7fa0bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x7fa0bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7fa0be` | **CBRANCH** | `` | `(ram, 0x7fa0c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7fa0c0` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (register, 0x14, 4)` | Integer addition |
| 26 | `0x7fa0c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x7fa0c0` | **CAST** | `(unique, 0x10000114, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 28 | `0x7fa0c0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7fa0c3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 30 | `0x7fa0c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7fa0c5` | **CBRANCH** | `` | `(ram, 0x7fa10c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7fa0cd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x7fa0cd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x7fa0cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x7fa0cf` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7fa0cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7fa0d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x7fa0d4` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x1000011c, 4), (register, 0x14, 4)` | Integer addition |
| 39 | `0x7fa0d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 40 | `0x7fa0d4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7fa0d4` | **CAST** | `(unique, 0x1000011c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 42 | `0x7fa0d4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7fa0d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f8, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x7fa0d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x7fa0e6` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 46 | `0x7fa0e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x7fa0e6` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0xc,...` | Indirect (virtual/computed) function call |
| 48 | `0x7fa0e6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7fa0e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7fa0ec` | **BRANCH** | `` | `(ram, 0x7fa10c, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x7fa0ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 52 | `0x7fa0ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x7fa0f0` | **CBRANCH** | `` | `(ram, 0x7fa10c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7fa0f9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x7fa0f9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x7fa0fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x7fa0fb` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7fa0fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7fa0fe` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (register, 0x14, 4)` | Integer addition |
| 60 | `0x7fa0fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x7fa0fe` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7fa0fe` | **CAST** | `(unique, 0x10000108, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 63 | `0x7fa0fe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7fa101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f8, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x7fa106` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 66 | `0x7fa106` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x7fa106` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x100000f8, 4), (register,...` | Indirect (virtual/computed) function call |
| 68 | `0x7fa106` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7fa106` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7fa10c` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 71 | `0x7fa10c` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x7fa10d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7fa110` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7fa113` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 75 | `0x7fa116` | **CBRANCH** | `` | `(ram, 0x7fa0ae, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7fa11c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 77 | `0x7fa11c` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7fa122` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x10000128, 4), (stack, 0x4, 4)` | Integer subtraction |
| 79 | `0x7fa122` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0xc97bd8, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x7fa122` | **CAST** | `(unique, 0x10000128, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7fa124` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000012c, 4), (stack, 0x4, 4)` | Integer subtraction |
| 82 | `0x7fa124` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0xc97bdc, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x7fa124` | **CAST** | `(unique, 0x1000012c, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7fa126` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 85 | `0x7fa126` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7fa12d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7fa12d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7fa12d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7fa12d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7fa12d` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7fa12d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7fa12d` | **COPY** | `(unique, 0x100000fc, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7fa130` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x7fa132` | **CBRANCH** | `` | `(ram, 0x7fa173, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7fa134` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 96 | `0x7fa134` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x7fa136` | **CBRANCH** | `` | `(ram, 0x7fa147, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x7fa138` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (register, 0x14, 4)` | Integer addition |
| 99 | `0x7fa138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 100 | `0x7fa138` | **CAST** | `(unique, 0x10000148, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 101 | `0x7fa138` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7fa13b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 103 | `0x7fa13b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x7fa13d` | **CBRANCH** | `` | `(ram, 0x7fa147, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7fa13f` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x4, 4), (unique, 0x10000150, 4)` | Integer addition |
| 106 | `0x7fa13f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 107 | `0x7fa13f` | **CAST** | `(unique, 0x10000150, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 108 | `0x7fa13f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7fa142` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x7fa142` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 111 | `0x7fa142` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x7fa145` | **CBRANCH** | `` | `(ram, 0x7fa1a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x7fa147` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 114 | `0x7fa147` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x7fa149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x7fa14b` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000158, 4), (register, 0x14, 4)` | Integer addition |
| 117 | `0x7fa14b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 118 | `0x7fa14b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7fa14b` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 120 | `0x7fa14b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7fa14e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7fa14e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7fa151` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x4, 4), (unique, 0x10000160, 4)` | Integer addition |
| 124 | `0x7fa151` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 125 | `0x7fa151` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7fa151` | **CAST** | `(unique, 0x10000160, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 127 | `0x7fa151` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7fa15a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x7fa15c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x7fa15c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x7fa160` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 132 | `0x7fa16b` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 133 | `0x7fa16b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 134 | `0x7fa16b` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0xc,...` | Indirect (virtual/computed) function call |
| 135 | `0x7fa16b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7fa16b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7fa171` | **BRANCH** | `` | `(ram, 0x7fa1a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x7fa173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 139 | `0x7fa173` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x7fa176` | **CBRANCH** | `` | `(ram, 0x7fa1a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7fa181` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 142 | `0x7fa181` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x7fa187` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (register, 0x14, 4)` | Integer addition |
| 144 | `0x7fa187` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x7fa187` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7fa187` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 147 | `0x7fa187` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7fa18e` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (unique, 0x1000013c, 4)` | Integer addition |
| 149 | `0x7fa18e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x7fa18e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7fa18e` | **CAST** | `(unique, 0x1000013c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 152 | `0x7fa18e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7fa195` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000fc, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x7fa19b` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 155 | `0x7fa19b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x7fa19b` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x100000fc, 4), (register,...` | Indirect (virtual/computed) function call |
| 157 | `0x7fa19b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7fa19b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x7fa1a5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 160 | `0x7fa1a5` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x7fa1a6` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x7fa1a9` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x7fa1ac` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 164 | `0x7fa1af` | **CBRANCH** | `` | `(ram, 0x7fa12d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x7fa1b9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 166 | `0x7fa1b9` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |