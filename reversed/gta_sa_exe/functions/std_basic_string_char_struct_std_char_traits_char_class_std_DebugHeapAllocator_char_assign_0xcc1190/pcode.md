# P-code Listing: `assign`

> **Function:** `assign` | **Entry:** `0xcc1190` | **Total ops:** 42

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
| `FUN_0107ebd0` | `0x107ebd0` | — | [method.md](../FUN_0107ebd0_0x107ebd0/method.md) | No |
| `FUN_01166a0d` | `0x1166a0d` | — | [method.md](../FUN_01166a0d_0x1166a0d/method.md) | No |
| `erase` | `0xcc1460` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_erase_0xcc1460/method.md) | No |
| `_Grow` | `0xcc1560` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Grow_0xcc1560/method.md) | No |
| `_Myptr` | `0xcc12f0` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0xcc12f0/method.md) | No |
| `copy` | `0xcc1250` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0xcc1250/method.md) | No |
| `_Eos` | `0xcc1510` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0xcc1510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| uint | uint | — |
| bool | bool | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc119c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x107ebd0, 8)` | Direct function call |
| 1 | `0xcc119c` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0xcc11a1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0xcc11a4` | **CBRANCH** | `` | `(ram, 0xcc11ae, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xcc11a9` | **CALL** | `` | `(ram, 0x1166a0d, 8)` | Direct function call |
| 5 | `0xcc11a9` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xcc11ae` | **MULTIEQUAL** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (ram, 0x1536a7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0xcc11b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x107ebd0, 8)` | Direct function call |
| 8 | `0xcc11b1` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0xcc11b6` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0xcc11bf` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0xcc11c2` | **CBRANCH** | `` | `(ram, 0xcc11ca, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0xcc11c7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0xcc11ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0xcc11cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0xcc11d0` | **CBRANCH** | `` | `(ram, 0xcc11f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0xcc11db` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Integer addition |
| | | | | | |
| 17 | `0xcc11e2` | **CALL** | `` | `(ram, 0xcc1460, 8), (register, 0x4, 4), (register, 0x4, 4...` | Direct function call |
| 18 | `0xcc11e2` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0xcc11f0` | **CALL** | `` | `(ram, 0xcc1460, 8), (register, 0x4, 4), (const, 0x0, 4), ...` | Direct function call |
| 20 | `0xcc11f0` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0xcc11f5` | **BRANCH** | `` | `(ram, 0xcc1239, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0xcc1200` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xcc1560, 8), (register, 0x4, 4), (stack, 0xfffffff...` | Direct function call |
| 23 | `0xcc1200` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0xcc120a` | **CBRANCH** | `` | `(ram, 0xcc1239, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0xcc1213` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc12f0, 8), (stack, 0x4, 4)` | Direct function call |
| 26 | `0xcc1213` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xcc1213` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000c9, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xcc1213` | **COPY** | `(unique, 0x100000c9, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0xcc1218` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0xcc121f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc12f0, 8), (register, 0x4, 4)` | Direct function call |
| 31 | `0xcc121f` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xcc121f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xcc121f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0xcc1225` | **CALL** | `` | `(ram, 0xcc1250, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 35 | `0xcc1225` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0xcc1234` | **CALL** | `` | `(ram, 0xcc1510, 8), (register, 0x4, 4), (stack, 0xfffffff...` | Direct function call |
| 37 | `0xcc1234` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0xcc1239` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 39 | `0xcc1239` | **MULTIEQUAL** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (ram, 0x1536a7c, 4), (ram, 0x1536a7c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0xcc123f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 41 | `0xcc123f` | **COPY** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4)` | Direct copy/assignment of a value |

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