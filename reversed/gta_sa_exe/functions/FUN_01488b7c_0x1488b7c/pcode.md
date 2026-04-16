# P-code Listing: `FUN_01488b7c`

> **Function:** `FUN_01488b7c` | **Entry:** `0x1488b7c` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148971c` | `0x148971c` | — | [method.md](../FUN_0148971c_0x148971c/method.md) | No |
| `FUN_0148a72c` | `0x148a72c` | — | [method.md](../FUN_0148a72c_0x148a72c/method.md) | No |
| `allocator<char>` | `0x1487abc` | std::allocator<char> | [method.md](../std_allocator_char_allocator_char_0x1487abc/method.md) | No |
| `FUN_01488d6c` | `0x1488d6c` | — | [method.md](../FUN_01488d6c_0x1488d6c/method.md) | No |
| `FUN_014896ac` | `0x14896ac` | — | [method.md](../FUN_014896ac_0x14896ac/method.md) | No |
| `_wcsncpy` | `0x148eb80` | — | [method.md](../wcsncpy_0x148eb80/method.md) | No |
| `FUN_01484fdc` | `0x1484fdc` | — | [method.md](../FUN_01484fdc_0x1484fdc/method.md) | No |
| `_memcmp` | `0x148ea0c` | — | [method.md](../memcmp_0x148ea0c/method.md) | No |
| `FUN_01488cbc` | `0x1488cbc` | — | [method.md](../FUN_01488cbc_0x1488cbc/method.md) | No |
| `?` | `(ram, 0x10011180, 4)` | — | — | Yes |
| `FUN_014887ec` | `0x14887ec` | — | [method.md](../FUN_014887ec_0x14887ec/method.md) | No |
| `FUN_01484a6c` | `0x1484a6c` | — | [method.md](../FUN_01484a6c_0x1484a6c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| wchar_t * | wchar_t | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1488b88` | **CALL** | `` | `(ram, 0x148971c, 8)` | Direct function call |
| 1 | `0x1488b88` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1488b88` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x1488b90` | **CALL** | `` | `(ram, 0x148a72c, 8)` | Direct function call |
| 4 | `0x1488b90` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1488b90` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x1488b95` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x1488b98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1487abc, 8), (unique, 0x6600, 4)` | Direct function call |
| 8 | `0x1488b98` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1488b98` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1488b9e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1488ba1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1487abc, 8), (unique, 0x6600, 4)` | Direct function call |
| 12 | `0x1488ba1` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1488ba1` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1488ba1` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x1488baf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1488d6c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (r...` | Direct function call |
| 16 | `0x1488baf` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1488baf` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x1488bb7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x1488bbb` | **CBRANCH** | `` | `(ram, 0x1488c8e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1488bc1` | **COPY** | `(stack, 0xfffffffffffffdd4, 4)` | `(const, 0x103, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1488bc9` | **CALL** | `(unique, 0x10000175, 4)` | `(ram, 0x14896ac, 8)` | Direct function call |
| 22 | `0x1488bc9` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1488bc9` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1488bc9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1488bc9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x1488bcf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x1488bd6` | **CALL** | `` | `(ram, 0x148eb80, 8), (unique, 0x6800, 4), (register, 0x0,...` | Direct function call |
| 28 | `0x1488bd6` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1488bd6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x1488bde` | **COPY** | `(stack, 0xffffffffffffffea, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1488be4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x1488be8` | **CBRANCH** | `` | `(ram, 0x1488c56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1488bea` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x1488bf1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484fdc, 8), (unique, 0x6800, 4)` | Direct function call |
| 35 | `0x1488bf1` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1488bf1` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1488bf1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x1488c03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1484fdc, 8), (stack, 0x8, 4)` | Direct function call |
| 39 | `0x1488c03` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1488c03` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1488c03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x1488c31` | **PTRSUB** | `(unique, 0x1000012d, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x1488c31` | **INT_SUB** | `(unique, 0x10000161, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| 44 | `0x1488c31` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000012d, 4), (unique, 0x10000161, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x1488c34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148ea0c, 8), (register, 0x8, 4), (stack, 0x8, 4),...` | Direct function call |
| 46 | `0x1488c34` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1488c34` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1488c34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x1488c3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x1488c3e` | **CBRANCH** | `` | `(ram, 0x1488c56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x1488c46` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x1488c4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 2)` | Store value to memory address |
| 53 | `0x1488c4c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1488c4c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1488c4c` | **PTRSUB** | `(unique, 0x1000013d, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x1488c4c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000013d, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x1488c56` | **MULTIEQUAL** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (ram, 0x10011180, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x1488c56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x1488c56` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x1488c56` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x1488c5d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1488cbc, 8), (unique, 0x6800, 4)` | Direct function call |
| 62 | `0x1488c5d` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1488c5d` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1488c5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x1488c62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 2)` | Store value to memory address |
| 66 | `0x1488c62` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1488c62` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1488c62` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x1488c62` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000151, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x1488c6c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x1488c76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14896ac, 8), (unique, 0x6800, 4)` | Direct function call |
| 72 | `0x1488c76` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1488c76` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1488c76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x1488c7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14896ac, 8), (register, 0x0, 4)` | Direct function call |
| 76 | `0x1488c7f` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1488c7f` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1488c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x1488c85` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011180, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 80 | `0x1488c85` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1488c85` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1488c85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x1488c8e` | **MULTIEQUAL** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (ram, 0x10011180, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1488c8e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1488c8e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1488c8e` | **COPY** | `(unique, 0x10000171, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x1488c9a` | **CALL** | `` | `(ram, 0x14887ec, 8)` | Direct function call |
| 88 | `0x1488c9a` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1488c9a` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1488c9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x1488ca2` | **CALL** | `` | `(ram, 0x1484a6c, 8)` | Direct function call |
| 92 | `0x1488ca2` | **INDIRECT** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1488ca2` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1488ca2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x1488ca7` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000171, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x1488cb0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 97 | `0x1488cb0` | **COPY** | `(ram, 0x10011180, 4)` | `(ram, 0x10011180, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |