# P-code Listing: `FUN_01088cf0`

> **Function:** `FUN_01088cf0` | **Entry:** `0x1088cf0` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator=` | `0x1088ec0` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_operator=_0x1088ec0/method.md) | No |
| `thunk_FUN_0113ab78` | `0x113ab60` | — | [method.md](../thunk_FUN_0113ab78_0x113ab60/method.md) | No |
| `?` | `(ram, 0x1557996, 4)` | — | — | Yes |
| `FUN_01088c90` | `0x1088c90` | — | [method.md](../FUN_01088c90_0x1088c90/method.md) | No |
| `?` | `(ram, 0x1557946, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1088cf9` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1088d0b` | **CALL** | `` | `(ram, 0x1088ec0, 8), (stack, 0x4, 4), (unique, 0x10000075...` | Direct function call |
| 2 | `0x1088d0b` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1088d0b` | **INDIRECT** | `(ram, 0x1557996, 4)` | `(ram, 0x1557996, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1088d0b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1088d0b` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x153e630, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1088d13` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x1088d13` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1088d13` | **INDIRECT** | `(ram, 0x1557996, 4)` | `(ram, 0x1557996, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1088d19` | **COPY** | `(stack, 0xfffffffffffffef7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1088d20` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1088d31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113ab60, 8), (const, 0x80000000, 4), (unique, 0x1...` | Direct function call |
| 12 | `0x1088d31` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1088d31` | **INDIRECT** | `(ram, 0x1557996, 4)` | `(ram, 0x1557996, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1088d31` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1088d31` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1088d31` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0x153e634, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1088d36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x1088d38` | **CBRANCH** | `` | `(ram, 0x1088d42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1088d42` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1088d4c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x1088d53` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x1088d63` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557996, 4), (stack, 0xfffffffffffffef8, 4), (con...` | Indirect (virtual/computed) function call |
| 23 | `0x1088d63` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1088d63` | **INDIRECT** | `(ram, 0x1557996, 4)` | `(ram, 0x1557996, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1088d63` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1088d63` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1088d63` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1088d69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x1088d6b` | **CBRANCH** | `` | `(ram, 0x1088d96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1088d6d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x1088d77` | **CALL** | `` | `(ram, 0x1088ec0, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| 32 | `0x1088d77` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1088d77` | **INDIRECT** | `(ram, 0x1557996, 4)` | `(ram, 0x1557996, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1088d77` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1088d77` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1088d77` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1088d80` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffefc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x1088d87` | **CALL** | `` | `(ram, 0x1088c90, 8), (unique, 0x6800, 4), (stack, 0x8, 4)` | Direct function call |
| 39 | `0x1088d87` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1088d87` | **INDIRECT** | `(ram, 0x1557996, 4)` | `(ram, 0x1557996, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1088d87` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1088d87` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1088d87` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x1088d8f` | **COPY** | `(stack, 0xfffffffffffffef7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x1088d96` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1088d96` | **MULTIEQUAL** | `(ram, 0x1557996, 4)` | `(ram, 0x1557996, 4), (ram, 0x1557996, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1088d96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1088d96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1088d96` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x1088d9d` | **CALLIND** | `` | `(ram, 0x1557946, 4), (stack, 0xfffffffffffffef8, 4)` | Indirect (virtual/computed) function call |
| 51 | `0x1088d9d` | **INDIRECT** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1088d9d` | **INDIRECT** | `(ram, 0x1557996, 4)` | `(ram, 0x1557996, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1088d9d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1088d9d` | **INDIRECT** | `(stack, 0xfffffffffffffef7, 1)` | `(stack, 0xfffffffffffffef7, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1088d9d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x1088da9` | **MULTIEQUAL** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4), (ram, 0x1557946, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x1088da9` | **MULTIEQUAL** | `(ram, 0x1557996, 4)` | `(ram, 0x1557996, 4), (ram, 0x1557996, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1088da9` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffef7, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x1088dac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 60 | `0x1088dac` | **COPY** | `(ram, 0x1557946, 4)` | `(ram, 0x1557946, 4)` | Direct copy/assignment of a value |
| 61 | `0x1088dac` | **COPY** | `(ram, 0x1557996, 4)` | `(ram, 0x1557996, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |