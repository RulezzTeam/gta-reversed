# P-code Listing: `FUN_006f7090`

> **Function:** `FUN_006f7090` | **Entry:** `0x6f7090` | **Total ops:** 78

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |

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
| 0 | `0x6f7099` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x6f7099` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x6f709c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6f709e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6f70a0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6f70a8` | **CBRANCH** | `` | `(ram, 0x6f7136, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6f70af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6f70af` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x6f70b5` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x6f70bb` | **BRANCH** | `` | `(ram, 0x6f70c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x6f70c0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x6f70c0` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 12 | `0x6f70c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 13 | `0x6f70c0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6f70c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x6f70c0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6f70c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6f70c0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6f70c4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 19 | `0x6f70c5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 20 | `0x6f70cb` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 21 | `0x6f70cd` | **CBRANCH** | `` | `(ram, 0x6f7130, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6f70cd` | **COPY** | `(unique, 0x1000009f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 23 | `0x6f70cd` | **COPY** | `(unique, 0x100000af, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6f70cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x6f70d1` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 26 | `0x6f70d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x6f70d3` | **CBRANCH** | `` | `(ram, 0x6f7130, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6f70d3` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 29 | `0x6f70d3` | **COPY** | `(unique, 0x100000b3, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6f70d5` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 31 | `0x6f70d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x6f70d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 33 | `0x6f70d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6f70dc` | **CBRANCH** | `` | `(ram, 0x6f7130, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6f70dc` | **COPY** | `(unique, 0x100000a7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 36 | `0x6f70dc` | **COPY** | `(unique, 0x100000b7, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6f70de` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x6f70de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6f70de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6f70e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x6f70e3` | **CBRANCH** | `` | `(ram, 0x6f70ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6f70e5` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 43 | `0x6f70e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6f70e8` | **BRANCH** | `` | `(ram, 0x6f70ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x6f70ea` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x6f70ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6f70ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 48 | `0x6f70ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x6f70ef` | **FLOAT_SUB** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x6f70f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x6f70f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x6f70f6` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x6f70fc` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x1000006c, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x6f7100` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x1000002c, 4), (unique, 0x1000002c, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x6f7102` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x6f7104` | **FLOAT_SQRT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000044, 4)` | Floating-point square root |
| | | | | | |
| 57 | `0x6f710a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004c, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point less-than |
| | | | | | |
| 58 | `0x6f7113` | **CBRANCH** | `` | `(ram, 0x6f712e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6f7119` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x6f711b` | **CBRANCH** | `` | `(ram, 0x6f7126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6f711d` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0x5b8, 4)` | Integer addition |
| 62 | `0x6f711d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x6f711d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 64 | `0x6f711d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x6f711d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x6f7124` | **CBRANCH** | `` | `(ram, 0x6f712e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x6f712c` | **BRANCH** | `` | `(ram, 0x6f7130, 1)` | Unconditional jump to target address |
| 68 | `0x6f712c` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 69 | `0x6f712c` | **COPY** | `(unique, 0x100000bb, 4)` | `(unique, 0x1000004c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x6f7130` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x6f7130` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000a3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6f7130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000b3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x6f7132` | **CBRANCH** | `` | `(ram, 0x6f70c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6f7136` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x6f7137` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x6f713b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 77 | `0x6f713b` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |