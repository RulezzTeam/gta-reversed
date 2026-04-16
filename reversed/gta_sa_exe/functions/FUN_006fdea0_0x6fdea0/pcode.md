# P-code Listing: `FUN_006fdea0`

> **Function:** `FUN_006fdea0` | **Entry:** `0x6fdea0` | **Total ops:** 68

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
| `FUN_006fdd70` | `0x6fdd70` | — | [method.md](../FUN_006fdd70_0x6fdd70/method.md) | No |
| `FUN_007f37c0` | `0x7f37c0` | — | [method.md](../FUN_007f37c0_0x7f37c0/method.md) | No |
| `FUN_007f38a0` | `0x7f38a0` | — | [method.md](../FUN_007f38a0_0x7f38a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc3ef5c` | `DAT_00c3ef5c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c3ef5c/code.c) | [references.md](../../data/globals/DAT_00c3ef5c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fdea5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6fdea9` | **CBRANCH** | `` | `(ram, 0x6fdecb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6fdeb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x6fdeb5` | **CBRANCH** | `` | `(ram, 0x6fdec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6fdeba` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xc81314, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 5 | `0x6fdeba` | **CBRANCH** | `` | `(ram, 0x6fdec5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6fdebf` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x4, 2), (ram, 0xc81314, 2)` | Signed integer less-than (<) |
| 7 | `0x6fdebf` | **CBRANCH** | `` | `(ram, 0x6fdec5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6fdec1` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6fdec3` | **BRANCH** | `` | `(ram, 0x6fdecb, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x6fdec5` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6fdec7` | **BRANCH** | `` | `(ram, 0x6fdecb, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x6fdec9` | **COPY** | `(register, 0xc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6fdecb` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(stack, 0x8, 1), (register, 0xc, 1), (register, 0xc, 1), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x6fded6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (const, 0x40, 4), (const, 0x10, 4), (...` | Direct function call |
| 15 | `0x6fded6` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6fded6` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x6fdee0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x6fdee2` | **CBRANCH** | `` | `(ram, 0x6fdef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6fdee9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc3ef5c, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x6fdeeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x6fdeed` | **CBRANCH** | `` | `(ram, 0x6fdefd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6fdef0` | **CALL** | `` | `(ram, 0x7fb020, 8), (register, 0x0, 4)` | Direct function call |
| 23 | `0x6fdef0` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6fdef0` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x6fdef8` | **MULTIEQUAL** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (ram, 0xc3ef5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x6fdef8` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x6fdef9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6fdefc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x6fdefc` | **COPY** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4)` | Direct copy/assignment of a value |
| 30 | `0x6fdefc` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6fdf02` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x6fdf05` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 33 | `0x6fdf05` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000082, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 34 | `0x6fdf05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000086, 4)` | Load value from memory address |
| 35 | `0x6fdf05` | **PTRSUB** | `(unique, 0x10000082, 4)` | `(const, 0x0, 4), (const, 0xc3ef6c, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x6fdf05` | **CAST** | `(unique, 0x10000086, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6fdf10` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6fdd70, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 38 | `0x6fdf10` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6fdf10` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x6fdf18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x6fdf1b` | **CBRANCH** | `` | `(ram, 0x6fdf2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6fdf1d` | **CALL** | `` | `(ram, 0x7fb020, 8)` | Direct function call |
| 43 | `0x6fdf1d` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6fdf1d` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x6fdf25` | **MULTIEQUAL** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (ram, 0xc3ef5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6fdf25` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x6fdf27` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x6fdf2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x6fdf2a` | **COPY** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4)` | Direct copy/assignment of a value |
| 50 | `0x6fdf2a` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x6fdf2b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f37c0, 8), (register, 0x0, 4)` | Direct function call |
| 52 | `0x6fdf2b` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6fdf2b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x6fdf35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x6fdf37` | **CBRANCH** | `` | `(ram, 0x6fdf25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6fdf3b` | **CALL** | `` | `(ram, 0x7f38a0, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 57 | `0x6fdf3b` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6fdf3b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x6fdf44` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 60 | `0x6fdf44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 61 | `0x6fdf44` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6fdf44` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6fdf44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6fdf48` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x6fdf4c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 66 | `0x6fdf4c` | **COPY** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4)` | Direct copy/assignment of a value |
| 67 | `0x6fdf4c` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |