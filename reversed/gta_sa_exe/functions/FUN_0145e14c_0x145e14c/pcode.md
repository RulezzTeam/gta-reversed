# P-code Listing: `FUN_0145e14c`

> **Function:** `FUN_0145e14c` | **Entry:** `0x145e14c` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145d07c` | `0x145d07c` | — | [method.md](../FUN_0145d07c_0x145d07c/method.md) | No |
| `FUN_0145a92c` | `0x145a92c` | — | [method.md](../FUN_0145a92c_0x145a92c/method.md) | No |
| `FUN_0145d83c` | `0x145d83c` | — | [method.md](../FUN_0145d83c_0x145d83c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145e157` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1 | `0x145e15d` | **INT_SDIV** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 2 | `0x145e162` | **BRANCH** | `` | `(ram, 0x145e172, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x145e172` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x145e178` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 5 | `0x145e178` | **CBRANCH** | `` | `(ram, 0x145e1e1, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x145e17a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x145e182` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x145e189` | **CALL** | `` | `(ram, 0x145d07c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 9 | `0x145e189` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6600, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x145e189` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x145e190` | **CALL** | `` | `(ram, 0x145a92c, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 12 | `0x145e190` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x145e190` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x145e197` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 15 | `0x145e197` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x145e19c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x145e19e` | **CBRANCH** | `` | `(ram, 0x145e1e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x145e1a4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x145e1ab` | **CALL** | `` | `(ram, 0x145d07c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 20 | `0x145e1ab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x145e1b2` | **CALL** | `(unique, 0x10000108, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 22 | `0x145e1b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x145e1b2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x145e1bd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x145e1c4` | **CALL** | `` | `(ram, 0x145d07c, 8), (unique, 0x6600, 4), (stack, 0x8, 4)` | Direct function call |
| 26 | `0x145e1c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x145e1cb` | **CALL** | `(unique, 0x1000010c, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 28 | `0x145e1cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x145e1cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x145e1d0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x145e1d5` | **COPY** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x145e1d5` | **COPY** | `(unique, 0x100000f0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x145e1d7` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x145e1d7` | **CBRANCH** | `` | `(ram, 0x145e1d9, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x145e1d7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 36 | `0x145e1d7` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 37 | `0x145e1d7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 38 | `0x145e1d7` | **BRANCH** | `` | `(ram, 0x145e1d7, 1)` | Unconditional jump to target address |
| 39 | `0x145e1d7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x145e1d7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x145e1d7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f0, 4), (unique, 0x100000f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x145e1d7` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x145e1d7` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x145e1d7` | **COPY** | `(unique, 0x100000e4, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 45 | `0x145e1d7` | **COPY** | `(unique, 0x100000f4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x145e1d9` | **COPY** | `(unique, 0x17200, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x145e1e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x145e1e5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x145e1ec` | **CALL** | `` | `(ram, 0x145d07c, 8), (unique, 0x6600, 4), (stack, 0x8, 4)` | Direct function call |
| 50 | `0x145e1ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x145e1f3` | **CALL** | `(unique, 0x10000100, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 52 | `0x145e1f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x145e1f3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x145e1f8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x145e1fd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x145e200` | **COPY** | `(unique, 0x100000e8, 4)` | `(unique, 0x10000104, 4)` | Direct copy/assignment of a value |
| 57 | `0x145e200` | **COPY** | `(unique, 0x100000f8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x145e200` | **CAST** | `(unique, 0x10000104, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x145e202` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x145e202` | **CBRANCH** | `` | `(ram, 0x145e204, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x145e202` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 62 | `0x145e202` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 63 | `0x145e202` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 64 | `0x145e202` | **BRANCH** | `` | `(ram, 0x145e202, 1)` | Unconditional jump to target address |
| 65 | `0x145e202` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x145e202` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x145e202` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x145e202` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x145e202` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x145e202` | **COPY** | `(unique, 0x100000ec, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 71 | `0x145e202` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x145e209` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_SDIV** | Signed integer division |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |