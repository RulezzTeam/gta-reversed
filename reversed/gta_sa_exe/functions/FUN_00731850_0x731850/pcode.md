# P-code Listing: `FUN_00731850`

> **Function:** `FUN_00731850` | **Entry:** `0x731850` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x731859` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x731859` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x731859` | **INDIRECT** | `(ram, 0xc88014, 4)` | `(ram, 0xc88014, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x731871` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (ram, 0xc88014, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x731873` | **CBRANCH** | `` | `(ram, 0x731899, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x731875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x731875` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x73187b` | **INT_MULT** | `(register, 0x8, 4)` | `(ram, 0xc88014, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x73187e` | **COPY** | `(unique, 0x10000051, 4)` | `(ram, 0xc88014, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x731880` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 10 | `0x731880` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x731880` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 12 | `0x731880` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000051, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x731880` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x731880` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x731884` | **CBRANCH** | `` | `(ram, 0x731891, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x731886` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x731888` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 18 | `0x731888` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x73188a` | **CBRANCH** | `` | `(ram, 0x731891, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x73188c` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 21 | `0x73188c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x73188c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x73188c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x73188f` | **CBRANCH** | `` | `(ram, 0x7318d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x731891` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 26 | `0x731892` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffff4, 4)` | Integer addition |
| | | | | | |
| 27 | `0x731895` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 28 | `0x731897` | **CBRANCH** | `` | `(ram, 0x731880, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x731899` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x731899` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x73189c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0xc88014, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 32 | `0x7318a1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 33 | `0x7318a1` | **CBRANCH** | `` | `(ram, 0x7318c9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7318a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7318a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7318a9` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x7318b0` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 38 | `0x7318b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x7318b0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 40 | `0x7318b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7318b0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7318b0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7318b4` | **CBRANCH** | `` | `(ram, 0x7318c1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7318b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x7318b8` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 46 | `0x7318b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x7318ba` | **CBRANCH** | `` | `(ram, 0x7318c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7318bc` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x7318bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7318bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x7318bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7318bf` | **CBRANCH** | `` | `(ram, 0x7318d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7318c1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 54 | `0x7318c2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 55 | `0x7318c7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 56 | `0x7318c7` | **CBRANCH** | `` | `(ram, 0x7318b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7318cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7318d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x7318d0` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 60 | `0x7318d0` | **COPY** | `(ram, 0xc88014, 4)` | `(ram, 0xc88014, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7318d1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x7318d1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7318d4` | **COPY** | `(ram, 0xc88014, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7318da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x7318da` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 66 | `0x7318da` | **COPY** | `(ram, 0xc88014, 4)` | `(ram, 0xc88014, 4)` | Direct copy/assignment of a value |
| 67 | `0x7318da` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| 68 | `0x7318da` | **COPY** | `(ram, 0xc88014, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x7318da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |