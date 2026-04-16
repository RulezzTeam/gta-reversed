# P-code Listing: `FUN_00733160`

> **Function:** `FUN_00733160` | **Entry:** `0x733160` | **Total ops:** 69

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |
| int | int | — |
| char * | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc88050` | `DAT_00c88050` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c88050/code.c) | [references.md](../../data/globals/DAT_00c88050/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x733164` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x733164` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x733167` | **CBRANCH** | `` | `(ram, 0x7331da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x73316a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x73316a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ab, 4)` | Load value from memory address |
| 5 | `0x73316a` | **CAST** | `(unique, 0x100000ab, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x73316e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 7 | `0x73316e` | **INDIRECT** | `(ram, 0xc88020, 4)` | `(ram, 0xc88020, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x73316e` | **INDIRECT** | `(ram, 0xc88024, 4)` | `(ram, 0xc88024, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x73316e` | **INDIRECT** | `(ram, 0xc88050, 4)` | `(ram, 0xc88050, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x733173` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 11 | `0x733173` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x733173` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x73317c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (ram, 0xc88050, 4)` | Load value from memory address |
| 14 | `0x73317c` | **FLOAT_SUB** | `(unique, 0x10000016, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x733181` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 16 | `0x733181` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x733181` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x733187` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x733187` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 20 | `0x733187` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc88050, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x73318a` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 22 | `0x73318a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x73318a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x73318d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x73318d` | **FLOAT_SUB** | `(unique, 0x1000005a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 26 | `0x73318d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc88050, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x733192` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000005a, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x733196` | **FLOAT_MULT** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000082, 4), (unique, 0x10000082, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x733198` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x1000006e, 4), (unique, 0x10000052, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x73319c` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0x10000016, 4), (unique, 0x10000016, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x73319e` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000004a, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x7331ac` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 33 | `0x7331ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7331ac` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 35 | `0x7331ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7331af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (ram, 0xc88050, 4)` | Load value from memory address |
| 37 | `0x7331af` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 38 | `0x7331af` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x7331b1` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 40 | `0x7331b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7331b1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 42 | `0x7331b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7331b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7331b4` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 45 | `0x7331b4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 46 | `0x7331b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc88050, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x7331b7` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 48 | `0x7331b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7331b7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 50 | `0x7331b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7331ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7331ba` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 53 | `0x7331ba` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 54 | `0x7331ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc88050, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7331bf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x7331c4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x7331c6` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 58 | `0x7331c8` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 59 | `0x7331d0` | **CALLOTHER** | `(unique, 0x100000c7, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 60 | `0x7331d0` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000c7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7331d4` | **FLOAT2FLOAT** | `(ram, 0xc88020, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 62 | `0x7331da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 63 | `0x7331da` | **COPY** | `(ram, 0xc88020, 4)` | `(ram, 0xc88020, 4)` | Direct copy/assignment of a value |
| 64 | `0x7331da` | **MULTIEQUAL** | `(ram, 0xc88020, 4)` | `(ram, 0xc88020, 4), (ram, 0xc88020, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7331da` | **COPY** | `(ram, 0xc88024, 4)` | `(ram, 0xc88024, 4)` | Direct copy/assignment of a value |
| 66 | `0x7331da` | **MULTIEQUAL** | `(ram, 0xc88024, 4)` | `(ram, 0xc88024, 4), (unique, 0x1000003a, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7331da` | **COPY** | `(ram, 0xc88050, 4)` | `(ram, 0xc88050, 4)` | Direct copy/assignment of a value |
| 68 | `0x7331da` | **MULTIEQUAL** | `(ram, 0xc88050, 4)` | `(ram, 0xc88050, 4), (ram, 0xc88050, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SQRT** | Floating-point square root |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |