# P-code Listing: `___convertcp`

> **Function:** `___convertcp` | **Entry:** `0x14b58a0` | **Total ops:** 231

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x90909000, 4)` | — | — | Yes |
| `_strlen` | `0x14b06fc` | — | [method.md](../strlen_0x14b06fc/method.md) | No |
| `?` | `(const, 0x89042444, 4)` | — | — | Yes |
| `_memset` | `0x14b025c` | — | [method.md](../memset_0x14b025c/method.md) | No |
| `_calloc` | `0x14b4591` | — | [method.md](../calloc_0x14b4591/method.md) | No |
| `?` | `(const, 0x90909090, 4)` | — | — | Yes |
| `_free` | `0x14b02bc` | — | [method.md](../free_0x14b02bc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| size_t * | size_t | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int[5] | int[5 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b58a2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x418550, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b58a7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x14b58ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14b58b1` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x8504c483, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14b58b6` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14b58b9` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14b58bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x14b58c4` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14b58ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x14b58cd` | **CBRANCH** | `` | `(ram, 0x14b5a46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14b58d3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x14b58de` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909000, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x14b58de` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14b58de` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14b58de` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14b58de` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14b58de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14b58de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14b58de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x14b58e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x14b58e2` | **CBRANCH** | `` | `(ram, 0x14b5904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x14b58e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x14b58e8` | **CBRANCH** | `` | `(ram, 0x14b5904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14b58ea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x14b58f1` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909000, 4), (stack, 0x8, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 24 | `0x14b58f1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14b58f1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14b58f1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14b58f1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14b58f1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14b58f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x14b58f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x14b58f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x14b58f5` | **CBRANCH** | `` | `(ram, 0x14b5904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14b58f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x14b58fb` | **CBRANCH** | `` | `(ram, 0x14b5904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14b58fd` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x14b5904` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x14b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x14b5904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x14b5904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14b5904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x14b5907` | **CBRANCH** | `` | `(ram, 0x14b5923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x14b5907` | **COPY** | `(unique, 0x1000022b, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x14b5909` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x14b590c` | **CBRANCH** | `` | `(ram, 0x14b5912, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 47 | `0x14b590c` | **COPY** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x14b5915` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b06fc, 8), (stack, 0xc, 4)` | Direct function call |
| 49 | `0x14b5915` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14b5915` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x14b5915` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x14b5915` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x14b5915` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x14b591d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x14b591d` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x14b5926` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x14b5926` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14b5926` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x14b5926` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14b5926` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x14b5926` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x14b5926` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x14b5929` | **CBRANCH** | `` | `(ram, 0x14b5945, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x14b5936` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x89042444, 4), (stack, 0x4, 4), (const, 0x1, 4),...` | Indirect (virtual/computed) function call |
| 65 | `0x14b5936` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x14b5936` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x14b5936` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x14b5936` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14b5936` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14b5936` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x14b5941` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x14b5943` | **CBRANCH** | `` | `(ram, 0x14b599d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x14b5945` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x14b5945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14b5945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x14b5945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x14b5945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x14b5945` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x14b5945` | **COPY** | `(unique, 0x1000021f, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x14b5951` | **PTRSUB** | `(unique, 0x10000237, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x14b5951` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x14b5951` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x14b5951` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x14b595e` | **INT_MULT** | `(unique, 0x100001d7, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 85 | `0x14b5964` | **CALL** | `` | `(ram, 0x14b025c, 8), (register, 0x10, 4), (const, 0x0, 4)...` | Direct function call |
| 86 | `0x14b5964` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x14b5964` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14b5964` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14b5964` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14b5964` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14b5964` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14b5964` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x14b596c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x14b5989` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000201, 4), (const, 0x40, 4)` | Integer inequality comparison (!=) |
| 95 | `0x14b5989` | **PTRSUB** | `(unique, 0x10000201, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x14b598b` | **CBRANCH** | `` | `(ram, 0x14b59ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x14b5990` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b4591, 8), (const, 0x2, 4), (unique, 0x1000021f...` | Direct function call |
| 98 | `0x14b5990` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14b5990` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14b5990` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x14b5990` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14b5990` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14b5990` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14b5990` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x14b5999` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x14b599b` | **CBRANCH** | `` | `(ram, 0x14b59a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x14b599d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x14b599f` | **BRANCH** | `` | `(ram, 0x14b5a58, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x14b59ab` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x14b59ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x14b59ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x14b59ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x14b59ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x14b59ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x14b59ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x14b59ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x14b59b8` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x89042444, 4), (stack, 0x4, 4), (const, 0x1, 4),...` | Indirect (virtual/computed) function call |
| 118 | `0x14b59b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000223, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14b59b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000227, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14b59b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14b59b8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14b59b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14b59b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x14b59b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x14b59b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x14b59b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x14b59b8` | **COPY** | `(unique, 0x10000223, 4)` | `(unique, 0x1000023b, 4)` | Direct copy/assignment of a value |
| 128 | `0x14b59b8` | **COPY** | `(unique, 0x10000227, 4)` | `(unique, 0x1000021f, 4)` | Direct copy/assignment of a value |
| 129 | `0x14b59b8` | **CAST** | `(unique, 0x1000023b, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x14b59be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x14b59c0` | **CBRANCH** | `` | `(ram, 0x14b5a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x14b59c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x14b59c9` | **CBRANCH** | `` | `(ram, 0x14b59eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x14b59d9` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4), (stack, 0x8, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 135 | `0x14b59d9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x14b59d9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x14b59d9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14b59d9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14b59d9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14b59d9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14b59d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x14b59d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x14b59df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x14b59e1` | **CBRANCH** | `` | `(ram, 0x14b5a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x14b59e6` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x14b59e9` | **BRANCH** | `` | `(ram, 0x14b5a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x14b59eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x14b59ee` | **CBRANCH** | `` | `(ram, 0x14b5a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x14b59fa` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4), (stack, 0x8, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 150 | `0x14b59fa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14b59fa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14b59fa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14b59fa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x14b59fa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14b59fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14b59fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x14b59fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x14b59fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x14b5a02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x14b5a04` | **CBRANCH** | `` | `(ram, 0x14b5a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x14b5a06` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000021f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x14b5a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x14b5a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x14b5a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x14b5a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x14b5a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x14b5a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x14b5a06` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x14b5a06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x14b5a06` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x14b5a09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b4591, 8), (const, 0x1, 4), (register, 0x18, 4)` | Direct function call |
| 172 | `0x14b5a09` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14b5a09` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14b5a09` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14b5a09` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x14b5a09` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x14b5a09` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x14b5a09` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x14b5a09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x14b5a09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x14b5a13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 182 | `0x14b5a15` | **CBRANCH** | `` | `(ram, 0x14b5a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x14b5a21` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4), (stack, 0x8, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 184 | `0x14b5a21` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14b5a21` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14b5a21` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14b5a21` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14b5a21` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14b5a21` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14b5a21` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14b5a21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14b5a21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x14b5a27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x14b5a29` | **CBRANCH** | `` | `(ram, 0x14b5a39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x14b5a2e` | **CALL** | `` | `(ram, 0x14b02bc, 8), (stack, 0xffffffffffffffc8, 4)` | Direct function call |
| 196 | `0x14b5a2e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14b5a2e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x14b5a2e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14b5a2e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x14b5a2e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x14b5a2e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x14b5a2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14b5a2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x14b5a34` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x14b5a37` | **BRANCH** | `` | `(ram, 0x14b5a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x14b5a39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x14b5a3d` | **CBRANCH** | `` | `(ram, 0x14b5a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x14b5a42` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 209 | `0x14b5a44` | **BRANCH** | `` | `(ram, 0x14b5a49, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x14b5a49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 211 | `0x14b5a49` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x14b5a49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x14b5a49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x14b5a49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x14b5a49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x14b5a49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x14b5a49` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x14b5a49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x14b5a49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x14b5a4c` | **CBRANCH** | `` | `(ram, 0x14b5a55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x14b5a4f` | **CALL** | `` | `(ram, 0x14b02bc, 8), (register, 0xc, 4)` | Direct function call |
| 222 | `0x14b5a4f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x14b5a4f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x14b5a4f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x14b5a4f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x14b5a4f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x14b5a4f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x14b5a4f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x14b5a58` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x14b5a68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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