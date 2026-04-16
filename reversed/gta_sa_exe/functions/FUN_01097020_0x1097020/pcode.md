# P-code Listing: `FUN_01097020`

> **Function:** `FUN_01097020` | **Entry:** `0x1097020` | **Total ops:** 25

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
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `FUN_0115b560` | `0x115b560` | — | [method.md](../FUN_0115b560_0x115b560/method.md) | No |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `operator=` | `0x1097410` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_operator=_0x1097410/method.md) | No |
| `_free` | `0x115be08` | — | [method.md](../free_0x115be08/method.md) | No |
| `FUN_00cc1170` | `0xcc1170` | — | [method.md](../FUN_00cc1170_0xcc1170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1097031` | **CALL** | `` | `(ram, 0x1088ec0, 8), (register, 0x4, 4), (unique, 0x10000...` | Direct function call |
| 1 | `0x1097031` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0x153fef5, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x1097031` | **CAST** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x109703a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x1097048` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1097051` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x1097059` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b560, 8), (stack, 0xfffffffffffffff8, 4), (sta...` | Direct function call |
| | | | | | |
| 7 | `0x1097064` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x1097068` | **CBRANCH** | `` | `(ram, 0x10970f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1097071` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x100000f2, 4)` | Integer subtraction |
| 10 | `0x1097071` | **CAST** | `(unique, 0x100000f2, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x109707a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x109707e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 13 | `0x1097092` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x109709c` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 15 | `0x10970b0` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 16 | `0x10970bf` | **CALL** | `` | `(ram, 0x1097410, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 17 | `0x10970cb` | **CALL** | `` | `(ram, 0x1097410, 8), (register, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 18 | `0x10970d3` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| 19 | `0x10970d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x10970e9` | **CALL** | `` | `(ram, 0x115be08, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 21 | `0x10970f1` | **BRANCH** | `` | `(ram, 0x1097051, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x10970fd` | **CALL** | `` | `(ram, 0x1097410, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 23 | `0x1097105` | **CALL** | `` | `(ram, 0xcc1170, 8)` | Direct function call |
| | | | | | |
| 24 | `0x109710d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |