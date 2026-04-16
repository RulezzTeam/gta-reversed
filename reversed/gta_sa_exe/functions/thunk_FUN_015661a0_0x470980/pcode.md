# P-code Listing: `thunk_FUN_015661a0`

> **Function:** `thunk_FUN_015661a0` | **Entry:** `0x470980` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15661af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x15661b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x15661b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x15661b4` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 4 | `0x15661c1` | **INT_SDIV** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Signed integer division |
| | | | | | |
| 5 | `0x15661cb` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x10000030, 4), (unique, 0x17200, 4)` | Integer addition |
| 6 | `0x15661cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x15661cb` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x15661cb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x15661cf` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10000030, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x15661d2` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 11 | `0x15661d4` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x15661dd` | **INT_SDIV** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Signed integer division |
| | | | | | |
| 13 | `0x15661e7` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x1000003c, 4), (unique, 0x17200, 4)` | Integer addition |
| 14 | `0x15661e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x15661e7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x15661e7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x15661eb` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x1000003c, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x15661ee` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x15661f0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x15661f8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 21 | `0x15661fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 22 | `0x15661fc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x15661fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x15661fc` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0xa44800, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x15661fc` | **INT_MULT** | `(unique, 0x1000005f, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 26 | `0x15661fc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004b, 4), (unique, 0x1000005f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x1566203` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1566205` | **CBRANCH** | `` | `(ram, 0x1566210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1566207` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 30 | `0x1566207` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x1566207` | **PTRSUB** | `(unique, 0x10000053, 4)` | `(const, 0x0, 4), (const, 0xa44804, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x1566207` | **INT_MULT** | `(unique, 0x10000067, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 33 | `0x1566207` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000067, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x156620e` | **CBRANCH** | `` | `(ram, 0x1566236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1566210` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x1566213` | **CBRANCH** | `` | `(ram, 0x1566219, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x1566213` | **COPY** | `(unique, 0x1000007f, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1566215` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x1566219` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x1566219` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x156621d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 42 | `0x156621d` | **CBRANCH** | `` | `(ram, 0x15661fc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1566223` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x1566226` | **CBRANCH** | `` | `(ram, 0x1566236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1566228` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0xc, 4)` | Store value to memory address |
| 46 | `0x1566228` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1566228` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xa44800, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x1566228` | **INT_MULT** | `(unique, 0x1000006f, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2, 4)` | Integer multiplication |
| 49 | `0x1566228` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004f, 4), (unique, 0x1000006f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x156622f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 51 | `0x156622f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x156622f` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0xa44804, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x156622f` | **INT_MULT** | `(unique, 0x10000077, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2, 4)` | Integer multiplication |
| 54 | `0x156622f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000057, 4), (unique, 0x10000077, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x1566236` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x156623b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x156623b` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 58 | `0x156623b` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| 59 | `0x156623b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |