# P-code Listing: `FUN_005b75e0`

> **Function:** `FUN_005b75e0` | **Entry:** `0x5b75e0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731c80` | `0x731c80` | — | [method.md](../FUN_00731c80_0x731c80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |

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
| 0 | `0x5b75e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5b75ed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b75f8` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000075,...` | Direct function call |
| 3 | `0x5b75f8` | **INDIRECT** | `(ram, 0x6, 2)` | `(ram, 0x6, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5b75f8` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b75f8` | **COPY** | `(unique, 0x10000075, 4)` | `(const, 0x869860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5b75fd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5b7602` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x7600, 4)` | Direct function call |
| 8 | `0x5b7602` | **INDIRECT** | `(ram, 0x6, 2)` | `(ram, 0x6, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b7602` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5b760c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5b760f` | **CBRANCH** | `` | `(ram, 0x5b7620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5b7611` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x5b7616` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x7600, 4)` | Direct function call |
| 14 | `0x5b7616` | **INDIRECT** | `(ram, 0x6, 2)` | `(ram, 0x6, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5b7616` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5b7620` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5b7620` | **MULTIEQUAL** | `(ram, 0x6, 2)` | `(ram, 0x6, 2), (ram, 0x6, 2)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5b7620` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5b7620` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x5b7625` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x7600, 4)` | Direct function call |
| 21 | `0x5b7625` | **INDIRECT** | `(ram, 0x6, 2)` | `(ram, 0x6, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b7625` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5b762d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x5b7630` | **CBRANCH** | `` | `(ram, 0x5b763f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5b7632` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x5b7637` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731c80, 8), (unique, 0x7600, 4)` | Direct function call |
| 27 | `0x5b7637` | **INDIRECT** | `(ram, 0x6, 2)` | `(ram, 0x6, 2), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b7637` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5b763f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5b763f` | **MULTIEQUAL** | `(ram, 0x6, 2)` | `(ram, 0x6, 2), (ram, 0x6, 2)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5b763f` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x5b7645` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5b7645` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x5b7648` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 35 | `0x5b7648` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 36 | `0x5b7648` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 37 | `0x5b7648` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5b764c` | **CBRANCH** | `` | `(ram, 0x5b7659, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5b764c` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 40 | `0x5b7650` | **COPY** | `(ram, 0x6, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5b7658` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x5b7658` | **COPY** | `(ram, 0x6, 2)` | `(ram, 0x6, 2)` | Direct copy/assignment of a value |
| 43 | `0x5b7658` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5b7659` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x5b765e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer multiplication |
| 46 | `0x5b765e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 47 | `0x5b7661` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x6c00, 4), (const, 0x6, 4)` | Integer addition |
| 48 | `0x5b7661` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 49 | `0x5b7661` | **INDIRECT** | `(ram, 0x6, 2)` | `(ram, 0x6, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5b7661` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b7661` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5b7669` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x5b7669` | **COPY** | `(ram, 0x6, 2)` | `(ram, 0x6, 2)` | Direct copy/assignment of a value |
| 54 | `0x5b7669` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |