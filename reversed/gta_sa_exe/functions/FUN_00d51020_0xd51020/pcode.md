# P-code Listing: `FUN_00d51020`

> **Function:** `FUN_00d51020` | **Entry:** `0xd51020` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x172568f9` | — | — | No |
| `assign` | `0xcc1190` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_assign_0xcc1190/method.md) | No |
| `?` | `0x172569e1` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocato... | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [doc](../../types/structs/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char/basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char.md) |
| byte | byte | — |
| uint | uint | — |
| int * | int | — |
| undefined2 | undefined2 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd51020` | **CBRANCH** | `` | `(ram, 0xd5110e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0xd51045` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0xd51045` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0xd51045` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0xd51045` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0xd51045` | **INT_OR** | `(unique, 0x10000f72, 2)` | `(unique, 0x10000f7e, 2), (unique, 0x10000f82, 2)` | Bitwise OR |
| 6 | `0xd51045` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0xd51045` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0xd51045` | **INT_OR** | `(unique, 0x10000f6e, 2)` | `(unique, 0x10000f72, 2), (unique, 0x10000f7c, 2)` | Bitwise OR |
| 9 | `0xd51045` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0xd51045` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0xd51045` | **INT_OR** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x10000f6e, 2), (unique, 0x10000f76, 2)` | Bitwise OR |
| 12 | `0xd51045` | **INT_MULT** | `(unique, 0x10000f76, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 13 | `0xd51045` | **INT_MULT** | `(unique, 0x10000f7c, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 14 | `0xd51045` | **INT_MULT** | `(unique, 0x10000f7e, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 15 | `0xd51045` | **INT_MULT** | `(unique, 0x10000f82, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 16 | `0xd51057` | **CALL** | `` | `(ram, 0x172568f9, 8), (stack, 0xffffffffffffffec, 4), (ra...` | Direct function call |
| 17 | `0xd51057` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xd51057` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000fa9, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xd51057` | **COPY** | `(unique, 0x10000fa9, 4)` | `(ram, 0x1536a7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0xd5105b` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffee, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 21 | `0xd5107e` | **COPY** | `(stack, 0xffffffffffffffe8, 2)` | `(const, 0x759, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0xd5108a` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xd50ff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0xd5108f` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x42102fe2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0xd51098` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0xd51098` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0xd51098` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0xd5109a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0xd5109e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 29 | `0xd510a2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0xd510a5` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0xffff, 2)` | Integer addition |
| 31 | `0xd510a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0xd510aa` | **CBRANCH** | `` | `(ram, 0xd51098, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0xd510ad` | **INT_AND** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0xd510f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc1190, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| 35 | `0xd510f4` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0xd51108` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0xd51108` | **COPY** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0xd5112d` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0xd5112d` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0xd5112d` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0xd5112d` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0xd5112d` | **INT_OR** | `(unique, 0x10000f88, 2)` | `(unique, 0x10000f94, 2), (unique, 0x10000f98, 2)` | Bitwise OR |
| 43 | `0xd5112d` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0xd5112d` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0xd5112d` | **INT_OR** | `(unique, 0x10000f84, 2)` | `(unique, 0x10000f88, 2), (unique, 0x10000f92, 2)` | Bitwise OR |
| 46 | `0xd5112d` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0xd5112d` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0xd5112d` | **INT_OR** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x10000f84, 2), (unique, 0x10000f8c, 2)` | Bitwise OR |
| 49 | `0xd5112d` | **INT_MULT** | `(unique, 0x10000f8c, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 50 | `0xd5112d` | **INT_MULT** | `(unique, 0x10000f92, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 51 | `0xd5112d` | **INT_MULT** | `(unique, 0x10000f94, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 52 | `0xd5112d` | **INT_MULT** | `(unique, 0x10000f98, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 53 | `0xd5113f` | **CALL** | `` | `(ram, 0x172569e1, 8), (stack, 0xffffffffffffffec, 4), (ra...` | Direct function call |
| 54 | `0xd5113f` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0xd5113f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000fa5, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0xd5113f` | **COPY** | `(unique, 0x10000fa5, 4)` | `(ram, 0x1536a7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0xd51143` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffee, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 58 | `0xd51166` | **COPY** | `(stack, 0xffffffffffffffe8, 2)` | `(const, 0x7a6, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0xd51172` | **COPY** | `(register, 0x8, 4)` | `(const, 0xd510dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0xd51177` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x7ccac7b3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0xd51181` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 62 | `0xd51181` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0xd51181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0xd51181` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0xd51184` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 66 | `0xd51188` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0xd5118b` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0xffff, 2)` | Integer addition |
| 68 | `0xd5118b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0xd51190` | **CBRANCH** | `` | `(ram, 0xd51180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0xd51193` | **INT_AND** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 71 | `0xd511d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc1190, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| 72 | `0xd511d7` | **INDIRECT** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0xd511eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0xd511eb` | **COPY** | `(ram, 0x1536a7c, 4)` | `(ram, 0x1536a7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |