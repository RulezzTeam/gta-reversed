# P-code Listing: `assign`

> **Function:** `assign` | **Entry:** `0x148c02c` | **Total ops:** 42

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
| `FUN_0148c0ec` | `0x148c0ec` | — | [method.md](../FUN_0148c0ec_0x148c0ec/method.md) | No |
| `FUN_0148dcd9` | `0x148dcd9` | — | [method.md](../FUN_0148dcd9_0x148dcd9/method.md) | No |
| `erase` | `0x148c10c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_erase_0x148c10c/method.md) | No |
| `_Grow` | `0x148c1bc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Grow_0x148c1bc/method.md) | No |
| `_Myptr` | `0x148a8dc` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0x148a8dc/method.md) | No |
| `copy` | `0x148a83c` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0x148a83c/method.md) | No |
| `_Eos` | `0x148a88c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0x148a88c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| char * | char | — |
| uint | uint | — |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148c038` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148c0ec, 8)` | Direct function call |
| 1 | `0x148c038` | **INDIRECT** | `(ram, 0x1001183c, 4)` | `(ram, 0x1001183c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x148c03d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x148c040` | **CBRANCH** | `` | `(ram, 0x148c04a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x148c045` | **CALL** | `` | `(ram, 0x148dcd9, 8)` | Direct function call |
| 5 | `0x148c045` | **INDIRECT** | `(ram, 0x1001183c, 4)` | `(ram, 0x1001183c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x148c04a` | **MULTIEQUAL** | `(ram, 0x1001183c, 4)` | `(ram, 0x1001183c, 4), (ram, 0x1001183c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x148c04d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148c0ec, 8)` | Direct function call |
| 8 | `0x148c04d` | **INDIRECT** | `(ram, 0x1001183c, 4)` | `(ram, 0x1001183c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x148c052` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x148c05b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x148c05e` | **CBRANCH** | `` | `(ram, 0x148c066, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x148c063` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x148c066` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x148c069` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x148c06c` | **CBRANCH** | `` | `(ram, 0x148c093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x148c077` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 17 | `0x148c07e` | **CALL** | `` | `(ram, 0x148c10c, 8), (register, 0x4, 4), (register, 0x4, ...` | Direct function call |
| 18 | `0x148c07e` | **INDIRECT** | `(ram, 0x1001183c, 4)` | `(ram, 0x1001183c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x148c08c` | **CALL** | `` | `(ram, 0x148c10c, 8), (register, 0x4, 4), (const, 0x0, 4),...` | Direct function call |
| 20 | `0x148c08c` | **INDIRECT** | `(ram, 0x1001183c, 4)` | `(ram, 0x1001183c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x148c091` | **BRANCH** | `` | `(ram, 0x148c0d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x148c09c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x148c1bc, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| 23 | `0x148c09c` | **INDIRECT** | `(ram, 0x1001183c, 4)` | `(ram, 0x1001183c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x148c0a6` | **CBRANCH** | `` | `(ram, 0x148c0d5, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x148c0af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148a8dc, 8), (stack, 0x4, 4)` | Direct function call |
| 26 | `0x148c0af` | **INDIRECT** | `(ram, 0x1001183c, 4)` | `(ram, 0x1001183c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x148c0af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000c9, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x148c0af` | **COPY** | `(unique, 0x100000c9, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x148c0b4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x148c0bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148a8dc, 8), (register, 0x4, 4)` | Direct function call |
| 31 | `0x148c0bb` | **INDIRECT** | `(ram, 0x1001183c, 4)` | `(ram, 0x1001183c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x148c0bb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x148c0bb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x148c0c1` | **CALL** | `` | `(ram, 0x148a83c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 35 | `0x148c0c1` | **INDIRECT** | `(ram, 0x1001183c, 4)` | `(ram, 0x1001183c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x148c0d0` | **CALL** | `` | `(ram, 0x148a88c, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| 37 | `0x148c0d0` | **INDIRECT** | `(ram, 0x1001183c, 4)` | `(ram, 0x1001183c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x148c0d5` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 39 | `0x148c0d5` | **MULTIEQUAL** | `(ram, 0x1001183c, 4)` | `(ram, 0x1001183c, 4), (ram, 0x1001183c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x148c0db` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0x148c0db` | **COPY** | `(ram, 0x1001183c, 4)` | `(ram, 0x1001183c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |