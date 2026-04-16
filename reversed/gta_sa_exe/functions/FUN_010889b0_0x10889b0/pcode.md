# P-code Listing: `FUN_010889b0`

> **Function:** `FUN_010889b0` | **Entry:** `0x10889b0` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `basic_string<>` | `0x1088e90` | — | [method.md](../basic_string_0x1088e90/method.md) | No |
| `FUN_01088cf0` | `0x1088cf0` | — | [method.md](../FUN_01088cf0_0x1088cf0/method.md) | No |
| `FUN_01088c00` | `0x1088c00` | — | [method.md](../FUN_01088c00_0x1088c00/method.md) | No |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_DebugHeapAllocator_char_dtor_basic_s_0xcc1150/method.md) | No |
| `FUN_00cc1170` | `0xcc1170` | — | [method.md](../FUN_00cc1170_0xcc1170/method.md) | No |
| `FUN_01088e10` | `0x1088e10` | — | [method.md](../FUN_01088e10_0x1088e10/method.md) | No |
| `thunk_FUN_01139a48` | `0x1139a30` | — | [method.md](../thunk_FUN_01139a48_0x1139a30/method.md) | No |
| `FUN_01088b10` | `0x1088b10` | — | [method.md](../FUN_01088b10_0x1088b10/method.md) | No |
| `FUN_0107ebd0` | `0x107ebd0` | — | [method.md](../FUN_0107ebd0_0x107ebd0/method.md) | No |
| `FUN_01088db0` | `0x1088db0` | — | [method.md](../FUN_01088db0_0x1088db0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10889b6` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x10889c0` | **CALL** | `` | `(ram, 0x1088e90, 8)` | Direct function call |
| 2 | `0x10889c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x10889c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x10889c0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x10889c5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x10889c9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x10889cd` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1088cf0, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 8 | `0x10889cd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x10889cd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x10889cd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x10889d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x10889da` | **CBRANCH** | `` | `(ram, 0x1088a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x10889e0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x10889e4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1088c00, 8), (unique, 0x6600, 4)` | Direct function call |
| 15 | `0x10889e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x10889e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x10889e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x10889ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x10889f1` | **CBRANCH** | `` | `(ram, 0x1088a0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x10889fa` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x10889fd` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x6600, 4)` | Direct function call |
| 22 | `0x10889fd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x1088a0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x1088a0e` | **CBRANCH** | `` | `(ram, 0x1088a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1088a16` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 26 | `0x1088a18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x1088a1c` | **CBRANCH** | `` | `(ram, 0x1088a26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x1088a24` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 29 | `0x1088a2c` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffc...` | Signed integer less-than-or-equal (<=) |
| 30 | `0x1088a2c` | **CBRANCH** | `` | `(ram, 0x1088a45, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1088a35` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x1088a38` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x6600, 4)` | Direct function call |
| 33 | `0x1088a38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x1088a48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc1170, 8)` | Direct function call |
| 35 | `0x1088a48` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1088a48` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1088a4e` | **CALL** | `` | `(ram, 0x1088e10, 8), (register, 0x0, 4)` | Direct function call |
| 38 | `0x1088a4e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1088a4e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x1088a59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc1170, 8)` | Direct function call |
| 41 | `0x1088a59` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1088a59` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x1088a5f` | **CALL** | `` | `(ram, 0x1139a30, 8), (register, 0x0, 4)` | Direct function call |
| 44 | `0x1088a5f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1088a5f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x1088a64` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x1088a6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1088a6b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x1088a6d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x1088a71` | **CALL** | `` | `(ram, 0x1088b10, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| 51 | `0x1088a71` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1088a71` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x1088a7c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x107ebd0, 8)` | Direct function call |
| 54 | `0x1088a7c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1088a7c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x1088a81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x1088a83` | **CBRANCH** | `` | `(ram, 0x1088ae1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x1088a88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc1170, 8)` | Direct function call |
| 59 | `0x1088a88` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1088a88` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1088a8e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1088db0, 8), (register, 0x0, 4)` | Direct function call |
| 62 | `0x1088a8e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1088a8e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x1088a96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x1088a98` | **CBRANCH** | `` | `(ram, 0x1088aa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x1088a9a` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x1088aa1` | **BRANCH** | `` | `(ram, 0x1088adf, 1)` | Unconditional jump to target address |
| | | | | | |
| 68 | `0x1088aa3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x1088aa7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x1088aab` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1088cf0, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 71 | `0x1088aab` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1088aab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x1088ab6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x1088ab8` | **CBRANCH** | `` | `(ram, 0x1088ad8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x1088aba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x1088abe` | **CBRANCH** | `` | `(ram, 0x1088ac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x1088ac6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 78 | `0x1088ac8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x1088acc` | **CBRANCH** | `` | `(ram, 0x1088ad6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x1088ad4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 81 | `0x1088ad8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x1088ae1` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x1088ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1088ae8` | **COPY** | `(unique, 0x10000103, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x1088aee` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x1088af1` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x6600, 4)` | Direct function call |
| 87 | `0x1088af1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x1088af6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x1088af9` | **CALL** | `` | `(ram, 0xcc1150, 8), (unique, 0x6600, 4)` | Direct function call |
| 90 | `0x1088af9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x1088b01` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000103, 4)` | Direct copy/assignment of a value |
| 92 | `0x1088b01` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 93 | `0x1088b01` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x1088b04` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x1088b04` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 96 | `0x1088b04` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |