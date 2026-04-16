# P-code Listing: `FUN_0145dd0c`

> **Function:** `FUN_0145dd0c` | **Entry:** `0x145dd0c` | **Total ops:** 92

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `0x145d0ac` | — | [method.md](../FUN_0145d0ac_0x145d0ac/method.md) | No |
| `FUN_0145d07c` | `0x145d07c` | — | [method.md](../FUN_0145d07c_0x145d07c/method.md) | No |
| `FUN_0145a92c` | `0x145a92c` | — | [method.md](../FUN_0145a92c_0x145a92c/method.md) | No |
| `FUN_0145df1c` | `0x145df1c` | — | [method.md](../FUN_0145df1c_0x145df1c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145dd17` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x145dd1e` | **COPY** | `(stack, 0xfffffffffffffbe0, 4)` | `(const, 0x145dd23, 4)` | Direct copy/assignment of a value |
| 2 | `0x145dd1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8)` | Direct function call |
| 3 | `0x145dd1e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x145dd1e` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x145dd1e` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(unique, 0x6600, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x145dd2c` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 7 | `0x145dd31` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x145dd31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x145dd31` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x145dd35` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | Signed integer less-than (<) |
| 11 | `0x145dd35` | **CBRANCH** | `` | `(ram, 0x145dd97, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x145dd3a` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x145dd3a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x145dd44` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x145dd4e` | **COPY** | `(stack, 0xfffffffffffffbdc, 4)` | `(const, 0x145dd53, 4)` | Direct copy/assignment of a value |
| 16 | `0x145dd4e` | **CALL** | `` | `(ram, 0x145d07c, 8)` | Direct function call |
| 17 | `0x145dd4e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x145dd4e` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x145dd4e` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(unique, 0x6800, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x145dd4e` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(register, 0x4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x145dd4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000bb, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x145dd4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x145dd4e` | **COPY** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000c3, 4)` | Direct copy/assignment of a value |
| 24 | `0x145dd4e` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x145dd55` | **COPY** | `(stack, 0xfffffffffffffbe4, 4)` | `(const, 0x145dd5a, 4)` | Direct copy/assignment of a value |
| 26 | `0x145dd55` | **CALL** | `(unique, 0x100000c7, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| 27 | `0x145dd55` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x145dd55` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x145dd55` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x145dd55` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x145dd55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x145dd55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x145dd55` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x145dd5a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x145dd61` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x145dd61` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x145dd61` | **COPY** | `(unique, 0x100000b3, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x145dd67` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x145dd67` | **CBRANCH** | `` | `(ram, 0x145dd69, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 40 | `0x145dd67` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x145dd67` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 42 | `0x145dd67` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 43 | `0x145dd67` | **BRANCH** | `` | `(ram, 0x145dd67, 1)` | Unconditional jump to target address |
| 44 | `0x145dd67` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x145dd67` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x145dd67` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x145dd67` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x145dd67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x145dd67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x145dd67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x145dd67` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x145dd67` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x145dd67` | **COPY** | `(unique, 0x100000a7, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 54 | `0x145dd67` | **COPY** | `(unique, 0x100000b7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x145dd69` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffff7e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x145dd6f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x145dd74` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x145dd7a` | **COPY** | `(unique, 0x1000009b, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 59 | `0x145dd7a` | **COPY** | `(unique, 0x100000ab, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x145dd7c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x145dd7c` | **CBRANCH** | `` | `(ram, 0x145dd7e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x145dd7c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x145dd7c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 64 | `0x145dd7c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 65 | `0x145dd7c` | **BRANCH** | `` | `(ram, 0x145dd7c, 1)` | Unconditional jump to target address |
| 66 | `0x145dd7c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x145dd7c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x145dd7c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x145dd7c` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x145dd7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (stack, 0xfffffffffffffbd...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x145dd7c` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x145dd7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x145dd7c` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x145dd7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (stack, 0xfffffffffffffbe...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x145dd7c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x145dd7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x145dd7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x145dd7c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x145dd7c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x145dd7c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x145dd7c` | **COPY** | `(unique, 0x1000009f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 82 | `0x145dd7c` | **COPY** | `(unique, 0x100000af, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x145dd8a` | **CALL** | `` | `(ram, 0x145df1c, 8), (stack, 0x4, 4), (stack, 0xfffffffff...` | Direct function call |
| 84 | `0x145dd8a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x145dd8a` | **INDIRECT** | `(stack, 0xfffffffffffffbdc, 4)` | `(stack, 0xfffffffffffffbdc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x145dd8a` | **INDIRECT** | `(stack, 0xfffffffffffffbe0, 4)` | `(stack, 0xfffffffffffffbe0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x145dd8a` | **INDIRECT** | `(stack, 0xfffffffffffffbe4, 4)` | `(stack, 0xfffffffffffffbe4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x145dd8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x145dd8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x145dd95` | **BRANCH** | `` | `(ram, 0x145dd31, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x145dd9c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SDIV** | Signed integer division |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |