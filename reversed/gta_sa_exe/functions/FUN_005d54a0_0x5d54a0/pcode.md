# P-code Listing: `FUN_005d54a0`

> **Function:** `FUN_005d54a0` | **Entry:** `0x5d54a0` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |
| `thunk_FUN_01565190` | `0x405850` | — | [method.md](../thunk_FUN_01565190_0x405850/method.md) | No |
| `thunk_FUN_0156a140` | `0x405890` | — | [method.md](../thunk_FUN_0156a140_0x405890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined3 | undefined3 | — |
| char | char | — |
| int | int | — |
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
| 0 | `0x5d54a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d54ad` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 2 | `0x5d54ad` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d54ad` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x5d54b5` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d54ba` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5d54c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5d54c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5d54c0` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5d54c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x5d54c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x5d54c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x5d54c8` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 13 | `0x5d54c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x5d54c8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 15 | `0x5d54c8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5d54cc` | **CBRANCH** | `` | `(ram, 0x5d54d2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5d54ce` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5d54d0` | **BRANCH** | `` | `(ram, 0x5d54d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x5d54d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x8e3fb0, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x5d54d4` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 21 | `0x5d54d6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5d54d6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x5d54dd` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x1, 4)` | Direct function call |
| 24 | `0x5d54dd` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5d54dd` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d54dd` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5d54e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x5d54e7` | **CBRANCH** | `` | `(ram, 0x5d5510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5d54e7` | **COPY** | `(unique, 0x1000005e, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5d54ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x5d54ef` | **CBRANCH** | `` | `(ram, 0x5d54f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5d54f2` | **CALL** | `` | `(ram, 0x405850, 8), (register, 0xc, 4)` | Direct function call |
| 33 | `0x5d54f2` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d54f2` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5d54f2` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x5d54f7` | **BRANCH** | `` | `(ram, 0x5d550d, 1)` | Unconditional jump to target address |
| 37 | `0x5d54f7` | **COPY** | `(unique, 0x10000067, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5d54f9` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x18, 4), (const, 0x2d, 4)` | Integer addition |
| 39 | `0x5d54f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5d54f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5d54fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x5d54fe` | **CBRANCH** | `` | `(ram, 0x5d5510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5d5500` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x18, 4), (const, 0x2f, 4)` | Integer addition |
| 44 | `0x5d5500` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5d5500` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5d5503` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x5d5505` | **CBRANCH** | `` | `(ram, 0x5d5510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5d5508` | **CALL** | `` | `(ram, 0x405890, 8), (register, 0xc, 4)` | Direct function call |
| 49 | `0x5d5508` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5d5508` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5d5508` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5d5508` | **COPY** | `(unique, 0x1000006a, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5d5510` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x34, 4)` | Integer addition |
| 54 | `0x5d5510` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(unique, 0x1000005e, 3), (unique, 0x1000005e, 3), (unique...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5d5510` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5d5510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x5d5513` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x5d5514` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x3400, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 59 | `0x5d551a` | **CBRANCH** | `` | `(ram, 0x5d54c0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x5d551e` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 61 | `0x5d5524` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 62 | `0x5d5524` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |