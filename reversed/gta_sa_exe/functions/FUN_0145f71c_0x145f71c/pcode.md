# P-code Listing: `FUN_0145f71c`

> **Function:** `FUN_0145f71c` | **Entry:** `0x145f71c` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator=` | `0x145fb3c` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_operator=_0x145fb3c/method.md) | No |
| `_strlen` | `0x1467d0c` | — | [method.md](../strlen_0x1467d0c/method.md) | No |
| `FUN_01467e9c` | `0x1467e9c` | — | [method.md](../FUN_01467e9c_0x1467e9c/method.md) | No |
| `operator_new` | `0x1467ba0` | — | [method.md](../operator_new_0x1467ba0/method.md) | No |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |
| `FUN_0146824c` | `0x146824c` | — | [method.md](../FUN_0146824c_0x146824c/method.md) | No |
| `operator=` | `0x145fb5c` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_operator=_0x145fb5c/method.md) | No |
| `_free` | `0x14680d2` | — | [method.md](../free_0x14680d2/method.md) | No |
| `FUN_0145b07c` | `0x145b07c` | — | [method.md](../FUN_0145b07c_0x145b07c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_allocator_char/basic_string_char_struct_std_char_traits_char_class_std_allocator_char.md) |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145f72d` | **CALL** | `` | `(ram, 0x145fb3c, 8), (register, 0x4, 4), (const, 0x41e0b4...` | Direct function call |
| | | | | | |
| 1 | `0x145f736` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467d0c, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x145f744` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x145f74d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x145f755` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467e9c, 8), (stack, 0xfffffffffffffff8, 4), (sta...` | Direct function call |
| | | | | | |
| 5 | `0x145f760` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x145f764` | **CBRANCH** | `` | `(ram, 0x145f7f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x145f76d` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x100000d7, 4)` | Integer subtraction |
| 8 | `0x145f76d` | **CAST** | `(unique, 0x100000d7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x145f776` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x145f77a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467ba0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 11 | `0x145f78e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x145f798` | **CALL** | `` | `(ram, 0x1467f7c, 8), (register, 0x0, 4), (const, 0x0, 4),...` | Direct function call |
| | | | | | |
| 13 | `0x145f7ac` | **CALL** | `` | `(ram, 0x146824c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 14 | `0x145f7bb` | **CALL** | `` | `(ram, 0x145fb5c, 8), (register, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 15 | `0x145f7c7` | **CALL** | `` | `(ram, 0x145fb5c, 8), (register, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 16 | `0x145f7cf` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| 17 | `0x145f7cf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x145f7e5` | **CALL** | `` | `(ram, 0x14680d2, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 19 | `0x145f7ed` | **BRANCH** | `` | `(ram, 0x145f74d, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x145f7f9` | **CALL** | `` | `(ram, 0x145fb5c, 8), (register, 0x4, 4), (stack, 0xffffff...` | Direct function call |
| | | | | | |
| 21 | `0x145f801` | **CALL** | `` | `(ram, 0x145b07c, 8)` | Direct function call |
| | | | | | |
| 22 | `0x145f809` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |