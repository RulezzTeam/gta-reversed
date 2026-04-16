# P-code Listing: `FUN_007306a0`

> **Function:** `FUN_007306a0` | **Entry:** `0x7306a0` | **Total ops:** 69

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
| `FUN_00730270` | `0x730270` | — | [method.md](../FUN_00730270_0x730270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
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
| 0 | `0x7306a4` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7306a7` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2 | `0x7306af` | **INT_SDIV** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Signed integer division |
| | | | | | |
| 3 | `0x7306ba` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x7306bd` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (const, 0x64, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x7306c3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000006b, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 6 | `0x7306c3` | **CBRANCH** | `` | `(ram, 0x730707, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7306c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x7306c8` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0xc87e58, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x7306c8` | **INT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x1000006b, 4), (const, 0x6, 4)` | Integer multiplication |
| 10 | `0x7306c8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007c, 4), (unique, 0x1000008c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7306cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7306d8` | **CBRANCH** | `` | `(ram, 0x7306e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7306da` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7306da` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x7306da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 16 | `0x7306da` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7306da` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0xc87e54, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x7306da` | **INT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x1000006b, 4), (const, 0x6, 4)` | Integer multiplication |
| 19 | `0x7306da` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4), (unique, 0x10000094, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7306dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7306dd` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0xc87e5c, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x7306dd` | **INT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x1000006b, 4), (const, 0x6, 4)` | Integer multiplication |
| 23 | `0x7306dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4), (unique, 0x1000009c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7306e0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 25 | `0x7306e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 26 | `0x7306e1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7306e1` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0xc87e58, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x7306e1` | **INT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x1000006b, 4), (const, 0x6, 4)` | Integer multiplication |
| 29 | `0x7306e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4), (unique, 0x100000a4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7306e4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x7306e4` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x7306e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x7306e4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7306e7` | **BRANCH** | `` | `(ram, 0x7306eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x7306e9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7306eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x7306eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7306eb` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7306f1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100000b0, 4)` | Store value to memory address |
| 40 | `0x7306f1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7306f1` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7306f3` | **CBRANCH** | `` | `(ram, 0x73071c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x7306f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x7306fd` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 45 | `0x7306fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7306fd` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x10...` | Indirect (virtual/computed) function call |
| 47 | `0x7306fd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7306fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x730700` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x730700` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x730706` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 52 | `0x730706` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x73070d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x730270, 8), (register, 0x18, 4)` | Direct function call |
| 54 | `0x73070d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x730712` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x730718` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| 57 | `0x730718` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x73071a` | **CBRANCH** | `` | `(ram, 0x730700, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x73071c` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x730721` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x73072c` | **INT_MULT** | `(unique, 0x10000067, 4)` | `(unique, 0x6600, 4), (const, 0xc8, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x730731` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 63 | `0x730731` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x730731` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 65 | `0x730731` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x730731` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x730738` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x730738` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_SDIV** | Signed integer division |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |