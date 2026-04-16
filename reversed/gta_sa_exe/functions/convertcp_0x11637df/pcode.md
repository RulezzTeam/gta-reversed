# P-code Listing: `___convertcp`

> **Function:** `___convertcp` | **Entry:** `0x11637df` | **Total ops:** 324

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1557612, 4)` | — | — | Yes |
| `?` | `(unique, 0x1000021f, 4)` | — | — | Yes |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `?` | `(ram, 0x15576ae, 4)` | — | — | Yes |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_calloc` | `0x115d489` | — | [method.md](../calloc_0x115d489/method.md) | No |
| `?` | `(ram, 0x155770a, 4)` | — | — | Yes |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| int[5] | int[5 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| size_t * | size_t | — |
| char * | char | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11637df` | **COPY** | `(unique, 0x1000021f, 4)` | `(ram, 0x1557612, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11637e1` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x1547188, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11637e6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x11637eb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11637f0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x11637f5` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11637f8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x11637fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x1163803` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1163809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x116380c` | **CBRANCH** | `` | `(ram, 0x1163985, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1163812` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x116381d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557612, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x116381d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x116381d` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x116381d` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x116381d` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x116381d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x116381d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x116381d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x116381d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x116381d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x116381d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x116381d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x116381f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x1163821` | **CBRANCH** | `` | `(ram, 0x1163843, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1163823` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x1163827` | **CBRANCH** | `` | `(ram, 0x1163843, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1163829` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x1163830` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x1000021f, 4), (stack, 0x8, 4), (unique, 0x6600...` | Indirect (virtual/computed) function call |
| 29 | `0x1163830` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1163830` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1163830` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1163830` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1163830` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1163830` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1163830` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1163830` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1163830` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1163830` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1163830` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x1163832` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x1163834` | **CBRANCH** | `` | `(ram, 0x1163843, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1163836` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x116383a` | **CBRANCH** | `` | `(ram, 0x1163843, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x116383c` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x1163843` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x1163843` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1163843` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4), (ram, 0x1557612...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1163843` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4), (ram, 0x15576ae...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1163843` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4), (ram, 0x155770a...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1163843` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1163843` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1163843` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1163843` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1163843` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1163843` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x1163846` | **CBRANCH** | `` | `(ram, 0x1163862, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x1163846` | **COPY** | `(unique, 0x1000022f, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1163848` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x116384b` | **CBRANCH** | `` | `(ram, 0x1163851, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 60 | `0x116384b` | **COPY** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1163854` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0xc, 4)` | Direct function call |
| 62 | `0x1163854` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1163854` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1163854` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1163854` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1163854` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1163854` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1163854` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1163854` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1163854` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x116385c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x116385c` | **COPY** | `(unique, 0x10000233, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1163865` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x1163865` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1163865` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4), (ram, 0x1557612...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1163865` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4), (ram, 0x15576ae...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1163865` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4), (ram, 0x155770a...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1163865` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1163865` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000233, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1163865` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1163865` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1163865` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1163865` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x1163868` | **CBRANCH** | `` | `(ram, 0x1163884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x1163875` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ae, 4), (stack, 0x4, 4), (const, 0x1, 4), (s...` | Indirect (virtual/computed) function call |
| 86 | `0x1163875` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1163875` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1163875` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1163875` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1163875` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1163875` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1163875` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1163875` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1163875` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1163875` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x1163880` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x1163882` | **CBRANCH** | `` | `(ram, 0x11638dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x1163884` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x1163884` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1163884` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1163884` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1163884` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1163884` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1163884` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1163884` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1163884` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1163884` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1163884` | **COPY** | `(unique, 0x10000223, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x1163890` | **PTRSUB** | `(unique, 0x1000023b, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x1163890` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x1163890` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x1163890` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x116389d` | **INT_MULT** | `(unique, 0x100001d7, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 114 | `0x11638a3` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x10, 4), (const, 0x0, 4)...` | Direct function call |
| 115 | `0x11638a3` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x11638a3` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x11638a3` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x11638a3` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x11638a3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x11638a3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x11638a3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x11638a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x11638a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x11638a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x11638a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x11638ab` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x11638c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000201, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 128 | `0x11638c8` | **PTRSUB** | `(unique, 0x10000201, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x11638ca` | **CBRANCH** | `` | `(ram, 0x11638ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x11638cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d489, 8), (const, 0x2, 4), (unique, 0x10000223...` | Direct function call |
| 131 | `0x11638cf` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x11638cf` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x11638cf` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x11638cf` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x11638cf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x11638cf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x11638cf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x11638cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x11638cf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x11638cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x11638cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x11638d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x11638da` | **CBRANCH** | `` | `(ram, 0x11638e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x11638dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x11638dc` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x11638dc` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x11638dc` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x11638dc` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x11638de` | **BRANCH** | `` | `(ram, 0x1163997, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x11638ea` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x11638ea` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x11638ea` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x11638ea` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x11638ea` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x11638ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x11638ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x11638ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x11638ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x11638ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x11638ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x11638ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x11638f7` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ae, 4), (stack, 0x4, 4), (const, 0x1, 4), (s...` | Indirect (virtual/computed) function call |
| 163 | `0x11638f7` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x11638f7` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x11638f7` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x11638f7` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x11638f7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000227, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x11638f7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000022b, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x11638f7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x11638f7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x11638f7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x11638f7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x11638f7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x11638f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x11638f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x11638f7` | **COPY** | `(unique, 0x10000227, 4)` | `(unique, 0x1000023f, 4)` | Direct copy/assignment of a value |
| 177 | `0x11638f7` | **COPY** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000223, 4)` | Direct copy/assignment of a value |
| 178 | `0x11638f7` | **CAST** | `(unique, 0x1000023f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x11638fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x11638ff` | **CBRANCH** | `` | `(ram, 0x1163988, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x1163905` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x1163908` | **CBRANCH** | `` | `(ram, 0x116392a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x1163918` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155770a, 4), (stack, 0x8, 4), (const, 0x0, 4), (r...` | Indirect (virtual/computed) function call |
| 184 | `0x1163918` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x1163918` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1163918` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x1163918` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1163918` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1163918` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1163918` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1163918` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1163918` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1163918` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1163918` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1163918` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x116391e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x1163920` | **CBRANCH** | `` | `(ram, 0x1163988, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x1163925` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x1163928` | **BRANCH** | `` | `(ram, 0x1163988, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x116392a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x116392d` | **CBRANCH** | `` | `(ram, 0x1163945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x1163939` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155770a, 4), (stack, 0x8, 4), (const, 0x0, 4), (r...` | Indirect (virtual/computed) function call |
| 203 | `0x1163939` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1163939` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1163939` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1163939` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1163939` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1163939` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1163939` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1163939` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1163939` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1163939` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1163939` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1163939` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1163939` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x1163941` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x1163943` | **CBRANCH** | `` | `(ram, 0x1163988, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x1163945` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000223, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x1163945` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x1163945` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x1163945` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x1163945` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x1163945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x1163945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1163945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1163945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1163945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x1163945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x1163945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x1163945` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1163945` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x1163948` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d489, 8), (const, 0x1, 4), (register, 0x18, 4)` | Direct function call |
| 233 | `0x1163948` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1163948` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1163948` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1163948` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1163948` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1163948` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1163948` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1163948` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1163948` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1163948` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1163948` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1163948` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1163948` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x1163952` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x1163954` | **CBRANCH** | `` | `(ram, 0x1163988, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x1163960` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155770a, 4), (stack, 0x8, 4), (const, 0x0, 4), (r...` | Indirect (virtual/computed) function call |
| 249 | `0x1163960` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1163960` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1163960` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1163960` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1163960` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1163960` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1163960` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1163960` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1163960` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1163960` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1163960` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1163960` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1163960` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x1163966` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x1163968` | **CBRANCH** | `` | `(ram, 0x1163978, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x116396d` | **CALL** | `` | `(ram, 0x115b39d, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 265 | `0x116396d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x116396d` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x116396d` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x116396d` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x116396d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x116396d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x116396d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x116396d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x116396d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x116396d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x116396d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x116396d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x1163973` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x1163976` | **BRANCH** | `` | `(ram, 0x1163988, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x1163978` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 280 | `0x116397c` | **CBRANCH** | `` | `(ram, 0x1163988, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x1163981` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 282 | `0x1163981` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1163981` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1163981` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1163981` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x1163983` | **BRANCH** | `` | `(ram, 0x1163988, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x1163988` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 288 | `0x1163988` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x1163988` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x1163988` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4), (ram, 0x1557612...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x1163988` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4), (ram, 0x15576ae...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x1163988` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4), (ram, 0x155770a...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x1163988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x1163988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x1163988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x1163988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x1163988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x1163988` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x1163988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x1163988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x116398b` | **CBRANCH** | `` | `(ram, 0x1163994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x116398e` | **CALL** | `` | `(ram, 0x115b39d, 8), (register, 0xc, 4)` | Direct function call |
| 303 | `0x116398e` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x116398e` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x116398e` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x116398e` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x116398e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x116398e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x116398e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x116398e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x116398e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x116398e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x116398e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x1163997` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x1163997` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x1163997` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4), (ram, 0x1557612...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x1163997` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4), (ram, 0x15576ae...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x1163997` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4), (ram, 0x155770a...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x11639a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 320 | `0x11639a7` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 321 | `0x11639a7` | **COPY** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4)` | Direct copy/assignment of a value |
| 322 | `0x11639a7` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 323 | `0x11639a7` | **COPY** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |