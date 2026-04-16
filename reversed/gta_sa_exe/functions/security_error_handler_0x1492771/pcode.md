# P-code Listing: `___security_error_handler`

> **Function:** `___security_error_handler` | **Entry:** `0x1492771` | **Total ops:** 184

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10014b5c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011040, 4)` | — | — | Yes |
| `FUN_0148e90c` | `0x148e90c` | — | [method.md](../FUN_0148e90c_0x148e90c/method.md) | No |
| `_strlen` | `0x148f01c` | — | [method.md](../strlen_0x148f01c/method.md) | No |
| `_strncpy` | `0x148eeec` | — | [method.md](../strncpy_0x148eeec/method.md) | No |
| `FUN_0148e91c` | `0x148e91c` | — | [method.md](../FUN_0148e91c_0x148e91c/method.md) | No |
| `___crtMessageBoxA` | `0x1492d09` | — | [method.md](../crtMessageBoxA_0x1492d09/method.md) | No |
| `__exit` | `0x148fb67` | — | [method.md](../exit_0x148fb67/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1492776` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x100120f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x149277b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1492780, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1492785` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x149278f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014b5c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1492791` | **CBRANCH** | `` | `(ram, 0x14927b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1492793` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x149279c` | **CALLIND** | `` | `(ram, 0x10014b5c, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x149279c` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x149279c` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x149279c` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x149279c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x149279c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x149279c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x149279c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x149279c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x14927a0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14927a4` | **BRANCH** | `` | `(ram, 0x14928b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x14927b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x14927b6` | **CBRANCH** | `` | `(ram, 0x14927ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14927bd` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x10012018, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14927cc` | **BRANCH** | `` | `(ram, 0x14927e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x14927d3` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x10011f58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14927e2` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x14927e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x14927f2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011040, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x14927f2` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14927f2` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14927f2` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14927f2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14927f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14927f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x14927f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x14927f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x14927fa` | **CBRANCH** | `` | `(ram, 0x149280f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1492808` | **CALL** | `` | `(ram, 0x148e90c, 8)` | Direct function call |
| 35 | `0x1492808` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1492808` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1492808` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1492808` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1492808` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1492808` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1492808` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x149280f` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x149280f` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x149280f` | **MULTIEQUAL** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (ram, 0x10014b5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x149280f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x149280f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x149280f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x149280f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x149280f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x1492818` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f01c, 8), (unique, 0x6800, 4)` | Direct function call |
| 51 | `0x1492818` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1492818` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1492818` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1492818` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1492818` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1492818` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1492818` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x149281e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Integer addition |
| | | | | | |
| 59 | `0x1492824` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x3c, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 60 | `0x1492824` | **CBRANCH** | `` | `(ram, 0x149284b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1492829` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f01c, 8), (unique, 0x6800, 4)` | Direct function call |
| 62 | `0x1492829` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1492829` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1492829` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1492829` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1492829` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1492829` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1492829` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x1492839` | **PTRSUB** | `(unique, 0x10000193, 4)` | `(register, 0x10, 4), (const, 0xfffffea7, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x1492839` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000193, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x1492843` | **CALL** | `` | `(ram, 0x148eeec, 8), (register, 0xc, 4), (const, 0x10011e...` | Direct function call |
| 72 | `0x1492843` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1492843` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1492843` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1492843` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1492843` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1492843` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1492843` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x149284b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x149284b` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x149284b` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x149284b` | **MULTIEQUAL** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (ram, 0x10014b5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x149284b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x149284b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x149284b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x149284b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x149284c` | **CALL** | `` | `(ram, 0x148f01c, 8), (register, 0xc, 4)` | Direct function call |
| 88 | `0x149284c` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x149284c` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x149284c` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x149284c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x149284c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x149284c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x149284c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x149285c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x149285c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x149285c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x149285c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffec8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x1492868` | **CALL** | `` | `(ram, 0x148e90c, 8)` | Direct function call |
| 100 | `0x1492868` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1492868` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1492868` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1492868` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1492868` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1492868` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1492868` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1492868` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x1492874` | **CALL** | `` | `(ram, 0x148e91c, 8)` | Direct function call |
| 109 | `0x1492874` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1492874` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1492874` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1492874` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1492874` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1492874` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1492874` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1492874` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x149287f` | **CALL** | `` | `(ram, 0x148e91c, 8)` | Direct function call |
| 118 | `0x149287f` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x149287f` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x149287f` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x149287f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x149287f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x149287f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x149287f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x149287f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x1492886` | **CALL** | `` | `(ram, 0x148e91c, 8)` | Direct function call |
| 127 | `0x1492886` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1492886` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1492886` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1492886` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1492886` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1492886` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1492886` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1492886` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x149288d` | **CALL** | `` | `(ram, 0x148e91c, 8), (register, 0x10, 4), (const, 0x10011...` | Direct function call |
| 136 | `0x149288d` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x149288d` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x149288d` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x149288d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x149288d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x149288d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x149288d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x149288d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x1492899` | **CALL** | `` | `(ram, 0x148e91c, 8), (register, 0x10, 4), (stack, 0xfffff...` | Direct function call |
| 145 | `0x1492899` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1492899` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1492899` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1492899` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1492899` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1492899` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1492899` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1492899` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x14928a9` | **CALL** | `` | `(ram, 0x1492d09, 8), (register, 0x10, 4), (unique, 0x1000...` | Direct function call |
| 154 | `0x14928a9` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14928a9` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14928a9` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x14928a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x14928a9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x14928a9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x14928a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x14928a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14928a9` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(const, 0x0, 4), (const, 0x10011e70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x14928b1` | **MULTIEQUAL** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (ram, 0x10011040, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x14928b1` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x14928b1` | **MULTIEQUAL** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (ram, 0x10014b5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x14928b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x14928b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x14928b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x14928b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x14928b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x14928b3` | **CALL** | `` | `(ram, 0x148fb67, 8), (const, 0x3, 4)` | Direct function call |
| 172 | `0x14928b3` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 173 | `0x14928b3` | **INDIRECT** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14928b3` | **COPY** | `(ram, 0x10011040, 4)` | `(ram, 0x10011040, 4)` | Direct copy/assignment of a value |
| 175 | `0x14928b3` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x14928b3` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 177 | `0x14928b3` | **INDIRECT** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x14928b3` | **COPY** | `(ram, 0x10014b5c, 4)` | `(ram, 0x10014b5c, 4)` | Direct copy/assignment of a value |
| 179 | `0x14928b3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x14928b3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14928b3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14928b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14928b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |