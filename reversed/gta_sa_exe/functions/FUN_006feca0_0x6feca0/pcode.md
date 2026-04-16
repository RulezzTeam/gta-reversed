# P-code Listing: `FUN_006feca0`

> **Function:** `FUN_006feca0` | **Entry:** `0x6feca0` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fb230` | `0x7fb230` | — | [method.md](../FUN_007fb230_0x7fb230/method.md) | No |
| `FUN_007fb020` | `0x7fb020` | — | [method.md](../FUN_007fb020_0x7fb020/method.md) | No |
| `FUN_006feb70` | `0x6feb70` | — | [method.md](../FUN_006feb70_0x6feb70/method.md) | No |
| `FUN_007f37c0` | `0x7f37c0` | — | [method.md](../FUN_007f37c0_0x7f37c0/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_007f38a0` | `0x7f38a0` | — | [method.md](../FUN_007f38a0_0x7f38a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| char[12] | char[12 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc3ef84` | `DAT_00c3ef84` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c3ef84/code.c) | [references.md](../../data/globals/DAT_00c3ef84/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fecb0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x6fecba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (unique, 0x6d00, 4), (const, 0x10, 4)...` | Direct function call |
| 2 | `0x6fecba` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x6fecc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6fecc6` | **CBRANCH** | `` | `(ram, 0x6fecdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6fecce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc3ef84, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x6fecd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6fecd2` | **CBRANCH** | `` | `(ram, 0x6fece5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6fecd5` | **CALL** | `` | `(ram, 0x7fb020, 8), (register, 0x0, 4)` | Direct function call |
| 9 | `0x6fecd5` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x6fecdd` | **MULTIEQUAL** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (ram, 0xc3ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x6fecde` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6fece4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x6fece4` | **COPY** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6fecf0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6feb70, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 15 | `0x6fecf0` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x6fecf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x6fecfb` | **CBRANCH** | `` | `(ram, 0x6fed0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6fecfd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f37c0, 8), (register, 0x0, 4)` | Direct function call |
| 19 | `0x6fecfd` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x6fed07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x6fed09` | **CBRANCH** | `` | `(ram, 0x6fed1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6fed0c` | **CALL** | `` | `(ram, 0x7fb020, 8), (register, 0x0, 4)` | Direct function call |
| 23 | `0x6fed0c` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6fed0c` | **MULTIEQUAL** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (ram, 0xc3ef84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x6fed16` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x6fed1c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x6fed1c` | **COPY** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6fed21` | **PIECE** | `(stack, 0xfffffffffffffff7, 2)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 29 | `0x6fed21` | **PIECE** | `(stack, 0xfffffffffffffff6, 3)` | `(stack, 0xfffffffffffffff7, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 30 | `0x6fed21` | **PIECE** | `(stack, 0xfffffffffffffff5, 4)` | `(stack, 0xfffffffffffffff6, 3), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 31 | `0x6fed21` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x6fed21` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x6fed21` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x6fed21` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6fed25` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x6fed29` | **PIECE** | `(stack, 0xfffffffffffffffb, 2)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 37 | `0x6fed29` | **PIECE** | `(stack, 0xfffffffffffffffa, 3)` | `(stack, 0xfffffffffffffffb, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 38 | `0x6fed29` | **PIECE** | `(stack, 0xfffffffffffffff9, 4)` | `(stack, 0xfffffffffffffffa, 3), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 39 | `0x6fed29` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x6fed29` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x6fed29` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x6fed29` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x6fed2f` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x6fed34` | **PIECE** | `(stack, 0xfffffffffffffffd, 2)` | `(stack, 0xfffffffffffffffe, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 45 | `0x6fed34` | **COPY** | `(stack, 0xfffffffffffffffd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x6fed34` | **COPY** | `(stack, 0xfffffffffffffffe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x6fed39` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 48 | `0x6fed39` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6fed39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6fed39` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 4)` | `(stack, 0xfffffffffffffff5, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6fed39` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 4)` | `(stack, 0xfffffffffffffff9, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6fed39` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 2)` | `(stack, 0xfffffffffffffffd, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x6fed3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x6fed44` | **CALL** | `` | `(ram, 0x7f38a0, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 55 | `0x6fed44` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6fed44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6fed44` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 4)` | `(stack, 0xfffffffffffffff5, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6fed44` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 4)` | `(stack, 0xfffffffffffffff9, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6fed44` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 2)` | `(stack, 0xfffffffffffffffd, 2), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x6fed4d` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 61 | `0x6fed4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 62 | `0x6fed4d` | **INDIRECT** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6fed4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6fed51` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x6fed58` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x6fed58` | **COPY** | `(ram, 0xc3ef84, 4)` | `(ram, 0xc3ef84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |