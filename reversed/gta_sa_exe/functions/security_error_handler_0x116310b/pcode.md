# P-code Listing: `___security_error_handler`

> **Function:** `___security_error_handler` | **Entry:** `0x116310b` | **Total ops:** 186

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1422a14, 4)` | — | — | Yes |
| `?` | `(ram, 0x155774e, 4)` | — | — | Yes |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `_strncpy` | `0x115d310` | — | [method.md](../strncpy_0x115d310/method.md) | No |
| `FUN_0115b470` | `0x115b470` | — | [method.md](../FUN_0115b470_0x115b470/method.md) | No |
| `___crtMessageBoxA` | `0x11632bb` | — | [method.md](../crtMessageBoxA_0x11632bb/method.md) | No |
| `__exit` | `0x115afcc` | — | [method.md](../exit_0x115afcc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |
| undefined * | undefined | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1163110` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x1547108, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1163115` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x116311a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x116311f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1163129` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422a14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x116312b` | **CBRANCH** | `` | `(ram, 0x116314c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x116312d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1163136` | **CALLIND** | `` | `(ram, 0x1422a14, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x1163136` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1163136` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1163136` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1163136` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1163136` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1163136` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1163136` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1163136` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x116313a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x116313e` | **BRANCH** | `` | `(ram, 0x116324b, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x116314f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x1163150` | **CBRANCH** | `` | `(ram, 0x1163168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1163157` | **PTRSUB** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4), (const, 0x1547030, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x1163166` | **BRANCH** | `` | `(ram, 0x116317c, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x116316d` | **PTRSUB** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4), (const, 0x1546f70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x116317c` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x116317c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x116318c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155774e, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x116318c` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x116318c` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x116318c` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x116318c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x116318c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x116318c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x116318c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x1163192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x1163194` | **CBRANCH** | `` | `(ram, 0x11631a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x11631a2` | **CALL** | `` | `(ram, 0x115b460, 8)` | Direct function call |
| 35 | `0x11631a2` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11631a2` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11631a2` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11631a2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x11631a2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11631a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11631a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x11631a9` | **MULTIEQUAL** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (ram, 0x1422a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x11631a9` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x11631a9` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x11631a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x11631a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x11631a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x11631a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x11631a9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x11631b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 51 | `0x11631b2` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x11631b2` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x11631b2` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x11631b2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x11631b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11631b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x11631b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x11631b8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer addition |
| | | | | | |
| 59 | `0x11631be` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 60 | `0x11631be` | **CBRANCH** | `` | `(ram, 0x11631e5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x11631c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 62 | `0x11631c3` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x11631c3` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x11631c3` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11631c3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x11631c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x11631c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x11631c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x11631d3` | **PTRSUB** | `(unique, 0x1000019b, 4)` | `(register, 0x10, 4), (const, 0xfffffea7, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x11631d3` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x1000019b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x11631dd` | **CALL** | `` | `(ram, 0x115d310, 8), (register, 0xc, 4), (unique, 0x10000...` | Direct function call |
| 72 | `0x11631dd` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11631dd` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x11631dd` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11631dd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x11631dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x11631dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x11631dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x11631dd` | **PTRSUB** | `(unique, 0x1000018b, 4)` | `(const, 0x0, 4), (const, 0x1545f98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x11631e5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x11631e5` | **MULTIEQUAL** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (ram, 0x1422a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x11631e5` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x11631e5` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x11631e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x11631e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x11631e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x11631e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x11631e6` | **CALL** | `` | `(ram, 0x115b620, 8), (register, 0xc, 4)` | Direct function call |
| 89 | `0x11631e6` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x11631e6` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x11631e6` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x11631e6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x11631e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x11631e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x11631e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x11631f6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x11631f6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x11631f6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x11631f6` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x1163202` | **CALL** | `` | `(ram, 0x115b460, 8)` | Direct function call |
| 101 | `0x1163202` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1163202` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1163202` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1163202` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1163202` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1163202` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1163202` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1163202` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x116320e` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 110 | `0x116320e` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x116320e` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x116320e` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x116320e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x116320e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x116320e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x116320e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x116320e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x1163219` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 119 | `0x1163219` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1163219` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1163219` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1163219` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1163219` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1163219` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1163219` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1163219` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x1163220` | **CALL** | `` | `(ram, 0x115b470, 8)` | Direct function call |
| 128 | `0x1163220` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1163220` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1163220` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1163220` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1163220` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1163220` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1163220` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1163220` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x1163227` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x10, 4), (unique, 0x1000...` | Direct function call |
| 137 | `0x1163227` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1163227` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1163227` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1163227` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1163227` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1163227` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1163227` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1163227` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1163227` | **PTRSUB** | `(unique, 0x10000187, 4)` | `(const, 0x0, 4), (const, 0x1545f78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 146 | `0x1163233` | **CALL** | `` | `(ram, 0x115b470, 8), (register, 0x10, 4), (stack, 0xfffff...` | Direct function call |
| 147 | `0x1163233` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1163233` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1163233` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1163233` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1163233` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1163233` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1163233` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1163233` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x1163243` | **CALL** | `` | `(ram, 0x11632bb, 8), (register, 0x10, 4), (unique, 0x1000...` | Direct function call |
| 156 | `0x1163243` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1163243` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1163243` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1163243` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1163243` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1163243` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1163243` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1163243` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1163243` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(const, 0x0, 4), (const, 0x1545f50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x116324b` | **MULTIEQUAL** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (ram, 0x1422a14, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x116324b` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x116324b` | **MULTIEQUAL** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (ram, 0x155774e, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x116324b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x116324b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x116324b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x116324b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x116324b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x116324d` | **CALL** | `` | `(ram, 0x115afcc, 8), (const, 0x3, 4)` | Direct function call |
| 174 | `0x116324d` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 175 | `0x116324d` | **INDIRECT** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x116324d` | **COPY** | `(ram, 0x1422a14, 4)` | `(ram, 0x1422a14, 4)` | Direct copy/assignment of a value |
| 177 | `0x116324d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x116324d` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 179 | `0x116324d` | **INDIRECT** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x116324d` | **COPY** | `(ram, 0x155774e, 4)` | `(ram, 0x155774e, 4)` | Direct copy/assignment of a value |
| 181 | `0x116324d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x116324d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x116324d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x116324d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x116324d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |