# P-code Listing: `FUN_005d5420`

> **Function:** `FUN_005d5420` | **Entry:** `0x5d5420` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | `DAT_008e3fb0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3fb0/code.c) | [references.md](../../data/globals/DAT_008e3fb0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5425` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d542c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5d5434` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 3 | `0x5d5434` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d5434` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5d543c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5d5441` | **COPY** | `(register, 0x18, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5d5446` | **BRANCH** | `` | `(ram, 0x5d5450, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x5d5450` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5d5450` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5d5450` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5d5450` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x5d5455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5d5455` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5d5458` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 15 | `0x5d5458` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x5d5458` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 17 | `0x5d5458` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5d545c` | **CBRANCH** | `` | `(ram, 0x5d5477, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5d545e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x8e3fb0, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x5d5460` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 21 | `0x5d5460` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x5d5462` | **CBRANCH** | `` | `(ram, 0x5d5477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5d5464` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Integer addition |
| 24 | `0x5d5464` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5d5464` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5d5467` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x5d5469` | **CBRANCH** | `` | `(ram, 0x5d5477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5d546b` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 29 | `0x5d546b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x5d546b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5d546e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x5d5470` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5d5475` | **CBRANCH** | `` | `(ram, 0x5d547c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5d5477` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5d547c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5d547c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x5d5483` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x1, 4)` | Direct function call |
| 38 | `0x5d5483` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5d5483` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5d5483` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5d548b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 42 | `0x5d548e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 43 | `0x5d548f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x3400, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 44 | `0x5d5495` | **CBRANCH** | `` | `(ram, 0x5d5450, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5d5498` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5d549e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x5d549e` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |