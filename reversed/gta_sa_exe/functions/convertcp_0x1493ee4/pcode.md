# P-code Listing: `___convertcp`

> **Function:** `___convertcp` | **Entry:** `0x1493ee4` | **Total ops:** 324

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100110c8, 4)` | — | — | Yes |
| `?` | `(unique, 0x1000021f, 4)` | — | — | Yes |
| `_strlen` | `0x148f01c` | — | [method.md](../strlen_0x148f01c/method.md) | No |
| `?` | `(ram, 0x10011044, 4)` | — | — | Yes |
| `_memset` | `0x148e8ac` | — | [method.md](../memset_0x148e8ac/method.md) | No |
| `_calloc` | `0x1493c69` | — | [method.md](../calloc_0x1493c69/method.md) | No |
| `?` | `(ram, 0x10011050, 4)` | — | — | Yes |
| `_free` | `0x148eb48` | — | [method.md](../free_0x148eb48/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| size_t * | size_t | — |
| char * | char | — |
| void * | void | — |
| undefined * | undefined | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined1 * | undefined1 | — |
| int[5] | int[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1493ee4` | **COPY** | `(unique, 0x1000021f, 4)` | `(ram, 0x100110c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1493ee6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x100126b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1493eeb` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1493ef0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1493ef5` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1493efa` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1493efd` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1493f03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x1493f08` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1493f0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x1493f11` | **CBRANCH** | `` | `(ram, 0x149408a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1493f17` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1493f22` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110c8, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x1493f22` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1493f22` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1493f22` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1493f22` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1493f22` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1493f22` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1493f22` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1493f22` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1493f22` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1493f22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1493f22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x1493f24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x1493f26` | **CBRANCH** | `` | `(ram, 0x1493f48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1493f28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x1493f2c` | **CBRANCH** | `` | `(ram, 0x1493f48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1493f2e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x1493f35` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x1000021f, 4), (stack, 0x8, 4), (unique, 0x6600...` | Indirect (virtual/computed) function call |
| 29 | `0x1493f35` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1493f35` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1493f35` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1493f35` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1493f35` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1493f35` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1493f35` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1493f35` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1493f35` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1493f35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1493f35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x1493f37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x1493f39` | **CBRANCH** | `` | `(ram, 0x1493f48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1493f3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x1493f3f` | **CBRANCH** | `` | `(ram, 0x1493f48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1493f41` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x1493f48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x1493f48` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x1493f48` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x1493f48` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x1493f48` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x1493f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1493f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1493f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1493f48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1493f48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x1493f48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x1493f4b` | **CBRANCH** | `` | `(ram, 0x1493f67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 57 | `0x1493f4b` | **COPY** | `(unique, 0x1000022f, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x1493f4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x1493f50` | **CBRANCH** | `` | `(ram, 0x1493f56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 60 | `0x1493f50` | **COPY** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x1493f59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148f01c, 8), (stack, 0xc, 4)` | Direct function call |
| 62 | `0x1493f59` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1493f59` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1493f59` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1493f59` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1493f59` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1493f59` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1493f59` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1493f59` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1493f59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x1493f61` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x1493f61` | **COPY** | `(unique, 0x10000233, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x1493f6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x1493f6a` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1493f6a` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1493f6a` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1493f6a` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1493f6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1493f6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000022f, 4), (unique, 0x10000233, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1493f6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1493f6a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1493f6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1493f6a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x1493f6d` | **CBRANCH** | `` | `(ram, 0x1493f89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x1493f7a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011044, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 86 | `0x1493f7a` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1493f7a` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1493f7a` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1493f7a` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1493f7a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1493f7a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1493f7a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1493f7a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1493f7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1493f7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x1493f85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x1493f87` | **CBRANCH** | `` | `(ram, 0x1493fe1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x1493f89` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x1493f89` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1493f89` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1493f89` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1493f89` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1493f89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1493f89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1493f89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1493f89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1493f89` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1493f89` | **COPY** | `(unique, 0x10000223, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x1493f95` | **PTRSUB** | `(unique, 0x1000023b, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x1493f95` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x1493f95` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x1493f95` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x1493fa2` | **INT_MULT** | `(unique, 0x100001d7, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 114 | `0x1493fa8` | **CALL** | `` | `(ram, 0x148e8ac, 8), (register, 0x10, 4), (const, 0x0, 4)...` | Direct function call |
| 115 | `0x1493fa8` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1493fa8` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1493fa8` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1493fa8` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1493fa8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1493fa8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1493fa8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1493fa8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1493fa8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1493fa8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1493fa8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x1493fb0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x1493fcd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000201, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 128 | `0x1493fcd` | **PTRSUB** | `(unique, 0x10000201, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x1493fcf` | **CBRANCH** | `` | `(ram, 0x1493fef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x1493fd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1493c69, 8), (const, 0x2, 4), (unique, 0x10000223...` | Direct function call |
| 131 | `0x1493fd4` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1493fd4` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1493fd4` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1493fd4` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1493fd4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1493fd4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1493fd4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1493fd4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1493fd4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1493fd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1493fd4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x1493fdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x1493fdf` | **CBRANCH** | `` | `(ram, 0x1493fe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x1493fe1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x1493fe1` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1493fe1` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1493fe1` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1493fe1` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x1493fe3` | **BRANCH** | `` | `(ram, 0x149409c, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x1493fef` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x1493fef` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1493fef` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x1493fef` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1493fef` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x1493fef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1493fef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x1493fef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1493fef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1493fef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1493fef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1493fef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x1493ffc` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011044, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 163 | `0x1493ffc` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1493ffc` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1493ffc` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1493ffc` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1493ffc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000227, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x1493ffc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000022b, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x1493ffc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x1493ffc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x1493ffc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x1493ffc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1493ffc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1493ffc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1493ffc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1493ffc` | **COPY** | `(unique, 0x10000227, 4)` | `(unique, 0x1000023f, 4)` | Direct copy/assignment of a value |
| 177 | `0x1493ffc` | **COPY** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000223, 4)` | Direct copy/assignment of a value |
| 178 | `0x1493ffc` | **CAST** | `(unique, 0x1000023f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x1494002` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x1494004` | **CBRANCH** | `` | `(ram, 0x149408d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x149400a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x149400d` | **CBRANCH** | `` | `(ram, 0x149402f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x149401d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011050, 4), (stack, 0x8, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 184 | `0x149401d` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x149401d` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x149401d` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x149401d` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x149401d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x149401d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x149401d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x149401d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x149401d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x149401d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x149401d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x149401d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x1494023` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 197 | `0x1494025` | **CBRANCH** | `` | `(ram, 0x149408d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x149402a` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x149402d` | **BRANCH** | `` | `(ram, 0x149408d, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x149402f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x1494032` | **CBRANCH** | `` | `(ram, 0x149404a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x149403e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011050, 4), (stack, 0x8, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 203 | `0x149403e` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x149403e` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x149403e` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x149403e` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x149403e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x149403e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x149403e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x149403e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x149403e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x149403e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x149403e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x149403e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x149403e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x1494046` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x1494048` | **CBRANCH** | `` | `(ram, 0x149408d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x149404a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000223, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x149404a` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x149404a` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x149404a` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x149404a` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x149404a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x149404a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x149404a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x149404a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x149404a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x149404a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x149404a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x149404a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x149404a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x149404d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1493c69, 8), (const, 0x1, 4), (register, 0x18, 4)` | Direct function call |
| 233 | `0x149404d` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x149404d` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x149404d` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x149404d` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x149404d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x149404d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x149404d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x149404d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x149404d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x149404d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x149404d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x149404d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x149404d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x1494057` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x1494059` | **CBRANCH** | `` | `(ram, 0x149408d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x1494065` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011050, 4), (stack, 0x8, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 249 | `0x1494065` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1494065` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1494065` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x1494065` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1494065` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1494065` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1494065` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1494065` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1494065` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1494065` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1494065` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1494065` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1494065` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 262 | `0x149406b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x149406d` | **CBRANCH** | `` | `(ram, 0x149407d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x1494072` | **CALL** | `` | `(ram, 0x148eb48, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 265 | `0x1494072` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1494072` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1494072` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1494072` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1494072` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1494072` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1494072` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1494072` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1494072` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1494072` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1494072` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1494072` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x1494078` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x149407b` | **BRANCH** | `` | `(ram, 0x149408d, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x149407d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 280 | `0x1494081` | **CBRANCH** | `` | `(ram, 0x149408d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x1494086` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 282 | `0x1494086` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1494086` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1494086` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1494086` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x1494088` | **BRANCH** | `` | `(ram, 0x149408d, 1)` | Unconditional jump to target address |
| | | | | | |
| 287 | `0x149408d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 288 | `0x149408d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x149408d` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x149408d` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x149408d` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x149408d` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x149408d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x149408d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x149408d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x149408d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x149408d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x149408d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x149408d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x149408d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 301 | `0x1494090` | **CBRANCH** | `` | `(ram, 0x1494099, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x1494093` | **CALL** | `` | `(ram, 0x148eb48, 8), (register, 0xc, 4)` | Direct function call |
| 303 | `0x1494093` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1494093` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1494093` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1494093` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1494093` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1494093` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1494093` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1494093` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1494093` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1494093` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1494093` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x149409c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x149409c` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x149409c` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x149409c` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x149409c` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 319 | `0x14940ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 320 | `0x14940ac` | **COPY** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4)` | Direct copy/assignment of a value |
| 321 | `0x14940ac` | **COPY** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4)` | Direct copy/assignment of a value |
| 322 | `0x14940ac` | **COPY** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4)` | Direct copy/assignment of a value |
| 323 | `0x14940ac` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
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