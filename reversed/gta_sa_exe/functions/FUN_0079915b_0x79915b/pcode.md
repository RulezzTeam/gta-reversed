# P-code Listing: `FUN_0079915b`

> **Function:** `FUN_0079915b` | **Entry:** `0x79915b` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00798e60` | `0x798e60` | — | [method.md](../FUN_00798e60_0x798e60/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_0078283c` | `0x78283c` | — | [method.md](../FUN_0078283c_0x78283c/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79915b` | **COPY** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x799163` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x799167` | **CBRANCH** | `` | `(ram, 0x7991fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x79916d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x799174` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x798e60, 8), (stack, 0x8, 4), (unique, 0x6600, 4)` | Direct function call |
| 5 | `0x799174` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x799174` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x799174` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x799179` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x79917b` | **CBRANCH** | `` | `(ram, 0x7991e4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x79917d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x799186` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x798e60, 8), (stack, 0xc, 4), (unique, 0x6600, 4)` | Direct function call |
| 12 | `0x799186` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x799186` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x799186` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x79918b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 16 | `0x79918d` | **CBRANCH** | `` | `(ram, 0x7991e4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x79918f` | **INT_EQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x799193` | **CBRANCH** | `` | `(ram, 0x7991c9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x799199` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x4, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 20 | `0x799199` | **CBRANCH** | `` | `(ram, 0x7991c9, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x79919b` | **INT_EQUAL** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x79919f` | **CBRANCH** | `` | `(ram, 0x7991c9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7991a5` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x4, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 24 | `0x7991a5` | **CBRANCH** | `` | `(ram, 0x7991c9, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7991a9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x24, 4)` | Direct function call |
| 26 | `0x7991a9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7991a9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7991a9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7991ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x7991b1` | **CBRANCH** | `` | `(ram, 0x7991fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7991bd` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000a7, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x7991bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7991bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7991c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78283c, 8), (const, 0x2, 4), (unique, 0x17200, 4)...` | Direct function call |
| 35 | `0x7991c2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7991c2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7991c2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x7991da` | **CALL** | `` | `(ram, 0x7921dc, 8)` | Direct function call |
| 39 | `0x7991da` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7991da` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7991da` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x7991e2` | **BRANCH** | `` | `(ram, 0x7991fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x7991e4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7991e4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7991e4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x7991f3` | **CALL** | `` | `(ram, 0x7921dc, 8)` | Direct function call |
| 47 | `0x7991f3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7991f3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7991f3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x7991fd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x7991fd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x799200` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 53 | `0x799200` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |