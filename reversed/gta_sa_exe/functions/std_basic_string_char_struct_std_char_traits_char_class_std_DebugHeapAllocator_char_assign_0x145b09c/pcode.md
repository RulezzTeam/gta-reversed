# P-code Listing: `assign`

> **Function:** `assign` | **Entry:** `0x145b09c` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` |
| **Qualified namespace** | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145b2dc` | `0x145b2dc` | — | [method.md](../FUN_0145b2dc_0x145b2dc/method.md) | No |
| `FUN_01467bcc` | `0x1467bcc` | — | [method.md](../FUN_01467bcc_0x1467bcc/method.md) | No |
| `erase` | `0x145b22c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_erase_0x145b22c/method.md) | No |
| `_Grow` | `0x145b34c` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_Grow_0x145b34c/method.md) | No |
| `_Myptr` | `0x145b1fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0x145b1fc/method.md) | No |
| `copy` | `0x145b15c` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0x145b15c/method.md) | No |
| `_Eos` | `0x145b2fc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0x145b2fc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char * | char | — |
| bool | bool | — |
| uint | uint | — |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145b0a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b2dc, 8)` | Direct function call |
| | | | | | |
| 1 | `0x145b0ad` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x145b0b0` | **CBRANCH** | `` | `(ram, 0x145b0ba, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x145b0b5` | **CALL** | `` | `(ram, 0x1467bcc, 8)` | Direct function call |
| | | | | | |
| 4 | `0x145b0bd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b2dc, 8)` | Direct function call |
| | | | | | |
| 5 | `0x145b0c2` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x145b0cb` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x145b0ce` | **CBRANCH** | `` | `(ram, 0x145b0d6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x145b0d3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x145b0d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x145b0d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x145b0dc` | **CBRANCH** | `` | `(ram, 0x145b103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x145b0e7` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 13 | `0x145b0ee` | **CALL** | `` | `(ram, 0x145b22c, 8), (register, 0x4, 4), (register, 0x4, ...` | Direct function call |
| | | | | | |
| 14 | `0x145b0fc` | **CALL** | `` | `(ram, 0x145b22c, 8), (register, 0x4, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 15 | `0x145b101` | **BRANCH** | `` | `(ram, 0x145b145, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x145b10c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145b34c, 8), (unique, 0x100000cd, 4), (stack, 0xf...` | Direct function call |
| 17 | `0x145b10c` | **CAST** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x145b116` | **CBRANCH** | `` | `(ram, 0x145b145, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x145b11f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b1fc, 8), (stack, 0x4, 4)` | Direct function call |
| 20 | `0x145b11f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000c9, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x145b11f` | **COPY** | `(unique, 0x100000c9, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x145b124` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x145b12b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145b1fc, 8), (register, 0x4, 4)` | Direct function call |
| 24 | `0x145b12b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x145b12b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x145b131` | **CALL** | `` | `(ram, 0x145b15c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 27 | `0x145b140` | **CALL** | `` | `(ram, 0x145b2fc, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 28 | `0x145b145` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x145b14b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |