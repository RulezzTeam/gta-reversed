# P-code Listing: `FUN_0148bdfc`

> **Function:** `FUN_0148bdfc` | **Entry:** `0x148bdfc` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001118c, 4)` | — | — | Yes |
| `operator=` | `0x148befc` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | [method.md](../std_basic_string_char_struct_std_char_traits_char_class_std_allocator_char_operator=_0x148befc/method.md) | No |
| `?` | `(ram, 0x100111b0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2[2] | undefined2[2 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148be05` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x148be0f` | **COPY** | `(stack, 0xfffffffffffffee0, 2)` | `(const, 0xf, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x148be18` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x148be22` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x148be2c` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x148be36` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x148be40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x148be44` | **CBRANCH** | `` | `(ram, 0x148be50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x148be46` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x148be4b` | **BRANCH** | `` | `(ram, 0x148beee, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x148be50` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x148be57` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x148be61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x148be67` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 14 | `0x148be67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x148be67` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4), (unique, 0x6800, 4...` | Indirect (virtual/computed) function call |
| 16 | `0x148be67` | **INDIRECT** | `(ram, 0x1001118c, 4)` | `(ram, 0x1001118c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x148be67` | **INDIRECT** | `(ram, 0x100111b0, 4)` | `(ram, 0x100111b0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x148be67` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x148be67` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x148be67` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x148be67` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x148be67` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x148be67` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x148be67` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x148be67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x148be70` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 27 | `0x148be77` | **CBRANCH** | `` | `(ram, 0x148be80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x148be79` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x148be7e` | **BRANCH** | `` | `(ram, 0x148beee, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x148be8d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001118c, 4), (stack, 0xfffffffffffffed4, 4), (co...` | Indirect (virtual/computed) function call |
| 31 | `0x148be8d` | **INDIRECT** | `(ram, 0x1001118c, 4)` | `(ram, 0x1001118c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x148be8d` | **INDIRECT** | `(ram, 0x100111b0, 4)` | `(ram, 0x100111b0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x148be8d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x148be8d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x148be8d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x148be8d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x148be8d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x148be8d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x148be8d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x148be93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x148be96` | **CBRANCH** | `` | `(ram, 0x148bed1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x148be9d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x148bead` | **CALLIND** | `` | `(ram, 0x1001118c, 4), (stack, 0xfffffffffffffed4, 4), (co...` | Indirect (virtual/computed) function call |
| 44 | `0x148bead` | **INDIRECT** | `(ram, 0x1001118c, 4)` | `(ram, 0x1001118c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x148bead` | **INDIRECT** | `(ram, 0x100111b0, 4)` | `(ram, 0x100111b0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x148bead` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x148bead` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x148bead` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x148bead` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x148bead` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x148bead` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x148beb3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x148bebd` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 54 | `0x148bebd` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x148bec0` | **CALL** | `` | `(ram, 0x148befc, 8), (register, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| 56 | `0x148bec0` | **INDIRECT** | `(ram, 0x1001118c, 4)` | `(ram, 0x1001118c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x148bec0` | **INDIRECT** | `(ram, 0x100111b0, 4)` | `(ram, 0x100111b0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x148bec0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x148bec0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x148bec0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x148bec0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x148bec0` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x148bec0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x148bec5` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x148becf` | **BRANCH** | `` | `(ram, 0x148bedb, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x148bed1` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x148bedb` | **MULTIEQUAL** | `(ram, 0x1001118c, 4)` | `(ram, 0x1001118c, 4), (ram, 0x1001118c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x148bedb` | **MULTIEQUAL** | `(ram, 0x100111b0, 4)` | `(ram, 0x100111b0, 4), (ram, 0x100111b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x148bedb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x148bedb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x148bedb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x148bedb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x148bedb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x148bedb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x148bedb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x148bee2` | **CALLIND** | `` | `(ram, 0x100111b0, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 77 | `0x148bee2` | **INDIRECT** | `(ram, 0x1001118c, 4)` | `(ram, 0x1001118c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x148bee2` | **INDIRECT** | `(ram, 0x100111b0, 4)` | `(ram, 0x100111b0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x148bee2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x148bee2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 2)` | `(stack, 0xfffffffffffffee0, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x148bee2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x148bee2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x148bee2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x148bee2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x148beee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x148beee` | **MULTIEQUAL** | `(ram, 0x1001118c, 4)` | `(ram, 0x1001118c, 4), (ram, 0x1001118c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x148beee` | **MULTIEQUAL** | `(ram, 0x100111b0, 4)` | `(ram, 0x100111b0, 4), (ram, 0x100111b0, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x148bef1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x148bef1` | **COPY** | `(ram, 0x1001118c, 4)` | `(ram, 0x1001118c, 4)` | Direct copy/assignment of a value |
| 90 | `0x148bef1` | **COPY** | `(ram, 0x100111b0, 4)` | `(ram, 0x100111b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |