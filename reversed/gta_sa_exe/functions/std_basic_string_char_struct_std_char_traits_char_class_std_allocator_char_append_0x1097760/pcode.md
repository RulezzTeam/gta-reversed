# P-code Listing: `append`

> **Function:** `append` | **Entry:** `0x1097760` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` |
| **Qualified namespace** | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_Inside` | `0xcc2950` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_Inside_0xcc2950/method.md) | No |
| `_Myptr` | `0xcc12f0` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Myptr_0xcc12f0/method.md) | No |
| `FUN_00d53f60` | `0xd53f60` | — | [method.md](../FUN_00d53f60_0xd53f60/method.md) | No |
| `FUN_01166a4d` | `0x1166a4d` | — | [method.md](../FUN_01166a4d_0x1166a4d/method.md) | No |
| `_Grow` | `0xcc1560` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Grow_0xcc1560/method.md) | No |
| `copy` | `0xcc1250` | std::char_traits<char> | [method.md](../std_char_traits_char_copy_0xcc1250/method.md) | No |
| `_Eos` | `0xcc1510` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_Eos_0xcc1510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| uint | uint | — |
| char * | char | — |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1097770` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xcc2950, 8), (register, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x1097770` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x109777a` | **CBRANCH** | `` | `(ram, 0x109779c, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1097783` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc12f0, 8), (unique, 0x100000c8, 4)` | Direct function call |
| 4 | `0x1097783` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1097783` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1097783` | **CAST** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x109778b` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000d0, 4)` | Integer subtraction |
| 8 | `0x109778b` | **CAST** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 9 | `0x109778b` | **CAST** | `(unique, 0x100000d0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1097795` | **CALL** | `(unique, 0x100000d4, 4)` | `(ram, 0xd53f60, 8), (register, 0x4, 4), (register, 0x4, 4...` | Direct function call |
| 11 | `0x1097795` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1097795` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x109779a` | **BRANCH** | `` | `(ram, 0x109780a, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x10977a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x10977a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ac, 4)` | Load value from memory address |
| 16 | `0x10977a5` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0x1536a7c, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 17 | `0x10977a5` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x10977ab` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(unique, 0x100000b0, 4), (stack, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 19 | `0x10977ab` | **CBRANCH** | `` | `(ram, 0x10977b5, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x10977ab` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x10977b0` | **CALL** | `` | `(ram, 0x1166a4d, 8)` | Direct function call |
| 22 | `0x10977b0` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x10977b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x10977b5` | **MULTIEQUAL** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (ram, 0x1536a7c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x10977b9` | **CBRANCH** | `` | `(ram, 0x1097807, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x10977be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x10977be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b4, 4)` | Load value from memory address |
| 28 | `0x10977be` | **CAST** | `(unique, 0x100000b4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x10977c1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 30 | `0x10977d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xcc1560, 8), (unique, 0x100000b8, 4), (register, 0...` | Direct function call |
| 31 | `0x10977d0` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x10977d0` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x10977da` | **CBRANCH** | `` | `(ram, 0x1097807, 1), (register, 0x0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x10977e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc12f0, 8), (unique, 0x100000bc, 4)` | Direct function call |
| 35 | `0x10977e7` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x10977e7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x10977e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x10977e7` | **CAST** | `(unique, 0x100000bc, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x10977ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x10977ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c0, 4)` | Load value from memory address |
| 41 | `0x10977ef` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x10977ef` | **CAST** | `(unique, 0x100000c0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x10977f3` | **CALL** | `` | `(ram, 0xcc1250, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 44 | `0x10977f3` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x1097802` | **CALL** | `` | `(ram, 0xcc1510, 8), (unique, 0x100000c4, 4), (register, 0...` | Direct function call |
| 46 | `0x1097802` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1097802` | **CAST** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x109780a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x109780a` | **MULTIEQUAL** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (ram, 0x1536a7c, 4), (ram, 0x1536a7c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x109780d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x109780d` | **COPY** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |