# P-code Listing: `FUN_005b02a0`

> **Function:** `FUN_005b02a0` | **Entry:** `0x5b02a0` | **Total ops:** 99

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00407be0` | `0x407be0` | — | [method.md](../FUN_00407be0_0x407be0/method.md) | No |
| `FUN_004c4bc0` | `0x4c4bc0` | — | [method.md](../FUN_004c4bc0_0x4c4bc0/method.md) | No |
| `FUN_005b01e0` | `0x5b01e0` | — | [method.md](../FUN_005b01e0_0x5b01e0/method.md) | No |
| `FUN_005a1ee0` | `0x5a1ee0` | — | [method.md](../FUN_005a1ee0_0x5a1ee0/method.md) | No |
| `FUN_005b19d0` | `0x5b19d0` | — | [method.md](../FUN_005b19d0_0x5b19d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00407bf0` | `0x407bf0` | — | [method.md](../FUN_00407bf0_0x407bf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b02a6` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5b02a8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83d43b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b02ad` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5b02ad` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b02b7` | **CALL** | `` | `(ram, 0x407be0, 8)` | Direct function call |
| 5 | `0x5b02b7` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b02b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000095, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b02b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b02b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b02b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b02b7` | **COPY** | `(unique, 0x10000095, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5b02c6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x12b, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 12 | `0x5b02c6` | **CBRANCH** | `` | `(ram, 0x5b030d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5b02ce` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Signed integer less-than (<) |
| 14 | `0x5b02ce` | **CBRANCH** | `` | `(ram, 0x5b030d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5b02d7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000043, 4), (const, 0xfffffc7c, 4)` | Integer addition |
| 16 | `0x5b02d7` | **INT_MULT** | `(unique, 0x10000043, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x5b02de` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x7a00, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x5b02e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 19 | `0x5b02e3` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0x968a30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x5b02ea` | **CALL** | `` | `(ram, 0x4c4bc0, 8), (unique, 0x6800, 4), (const, 0x0, 4)` | Direct function call |
| 21 | `0x5b02ea` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b02ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b02ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b02ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b02ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5b02ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 27 | `0x5b02ef` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x5b02ef` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000081, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5b02f6` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 30 | `0x5b02f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5b02f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5b02fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 33 | `0x5b02fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009d, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x5b02fb` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b02fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b02fb` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0x968a54, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b02fb` | **CAST** | `(unique, 0x1000009d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5b0305` | **CALL** | `` | `(ram, 0x5b01e0, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| 39 | `0x5b0305` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b0305` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b0305` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b0305` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b0305` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5b030d` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5b030d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5b030d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5b030d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5b030d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x5b0312` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a1ee0, 8), (const, 0x19c, 4)` | Direct function call |
| 50 | `0x5b0312` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b0312` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b0312` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5b0312` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b0312` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x5b031e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x5b0320` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5b0328` | **CBRANCH** | `` | `(ram, 0x5b0335, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5b032c` | **CALL** | `(unique, 0x100000a1, 4)` | `(ram, 0x5b19d0, 8)` | Direct function call |
| 59 | `0x5b032c` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b032c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b032c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b032c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b032c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b032c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5b0333` | **BRANCH** | `` | `(ram, 0x5b0337, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x5b0335` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5b0337` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 68 | `0x5b0337` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5b0337` | **MULTIEQUAL** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (ram, 0xbc3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5b0337` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5b0337` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5b0337` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x5b033c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5b0344` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 75 | `0x5b0344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x5b0344` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 77 | `0x5b0344` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b0344` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b0344` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b0344` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b0344` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b0344` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5b034c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 84 | `0x5b034c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b034c` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0xbc3f18, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x5b034c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000085, 4), (ram, 0xbc3fe4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x5b0353` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xbc3fe4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x5b0359` | **CALL** | `` | `(ram, 0x407bf0, 8)` | Direct function call |
| 89 | `0x5b0359` | **INDIRECT** | `(ram, 0xbc3fe4, 4)` | `(register, 0x0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5b0359` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5b0359` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5b0359` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5b0359` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5b0362` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5b0365` | **COPY** | `(ram, 0xffdff000, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x5b0370` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 97 | `0x5b0370` | **COPY** | `(ram, 0xbc3fe4, 4)` | `(ram, 0xbc3fe4, 4)` | Direct copy/assignment of a value |
| 98 | `0x5b0370` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |