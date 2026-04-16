_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `___crtLCMapStringA`

> **Function:** `___crtLCMapStringA` | **Entry:** `0x146b15b` | **Total ops:** 1238

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x8e8960fa, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `?` | `(const, 0x80f8e280, 4)` | — | — | Yes |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |
| `?` | `(const, 0x4188180c, 4)` | — | — | Yes |
| `_free` | `0x1469d14` | — | [method.md](../free_0x1469d14/method.md) | No |
| `___ansicp` | `0x146eb9a` | — | [method.md](../ansicp_0x146eb9a/method.md) | No |
| `___convertcp` | `0x146ebdd` | — | [method.md](../convertcp_0x146ebdd/method.md) | No |
| `?` | `(const, 0xd08a00b7, 4)` | — | — | Yes |
| `_memset` | `0x1467f7c` | — | [method.md](../memset_0x1467f7c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| typedef size_t uint | typedef size_t uint | — |
| typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| char * | char | — |
| bool | bool | — |
| typedef LPCWSTR WCHAR * | typedef LPCWSTR WCHAR | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| uint | uint | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |
| LPCSTR * | LPCSTR | — |
| typedef BOOL int | typedef BOOL int | — |
| undefined * | undefined | — |
| _locale_t[2] | _locale_t[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146b169` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x42772c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x146b16f` | **CBRANCH** | `` | `(ram, 0x146b1a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x146b171` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146b172` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x146b176` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x146b177` | **PTRSUB** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4), (const, 0x4211bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x146b17c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x146b181` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x146b182` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8e8960fa, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x146b182` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x146b182` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x146b182` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x146b182` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x146b182` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x146b182` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x146b182` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x146b182` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x146b182` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x146b182` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x146b182` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x146b182` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x146b182` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x146b182` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x146b182` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x146b182` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x146b182` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x146b188` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x146b18a` | **CBRANCH** | `` | `(ram, 0x146b194, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x146b18c` | **COPY** | `(ram, 0x42772c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x146b192` | **BRANCH** | `` | `(ram, 0x146b1a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x146b194` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x146b19a, 4)` | Direct copy/assignment of a value |
| 31 | `0x146b194` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x146b194` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x146b194` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x146b194` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x146b194` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x146b194` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x146b194` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x146b194` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x146b194` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x146b194` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x146b194` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x146b194` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x146b194` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x146b194` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x146b194` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x146b194` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x146b194` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x146b194` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x146b19a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x146b19d` | **CBRANCH** | `` | `(ram, 0x146b1a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x146b19f` | **COPY** | `(ram, 0x42772c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x146b1a9` | **MULTIEQUAL** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (ram, 0x42772c, 4), (ram, 0x42772c, 4...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x146b1a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x146b1ac` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004fb, 4)` | Signed integer less-than (<) |
| 68 | `0x146b1ac` | **CBRANCH** | `` | `(ram, 0x146b1c9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x146b1ac` | **COPY** | `(unique, 0x100004cb, 4)` | `(unique, 0x100004ff, 4)` | Direct copy/assignment of a value |
| 70 | `0x146b1ac` | **COPY** | `(unique, 0x100004d3, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 71 | `0x146b1ac` | **CAST** | `(unique, 0x100004fb, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 72 | `0x146b1ac` | **CAST** | `(unique, 0x100004ff, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x146b1b4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x146b1b4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100004c7, 4), (unique, 0x100004cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x146b1b4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100004cf, 4), (unique, 0x100004d3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x146b1b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 77 | `0x146b1b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x146b1b7` | **CBRANCH** | `` | `(ram, 0x146b1c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x146b1b9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x146b1ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x146b1bc` | **CBRANCH** | `` | `(ram, 0x146b1b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x146b1bc` | **COPY** | `(unique, 0x100004c7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x146b1bc` | **COPY** | `(unique, 0x100004cf, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x146b1be` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x146b1c1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x146b1c4` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000503, 4)` | Integer subtraction |
| 87 | `0x146b1c4` | **CAST** | `(unique, 0x10000503, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x146b1c6` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x146b1c9` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x146b1ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x42772c, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x146b1d1` | **CBRANCH** | `` | `(ram, 0x146b3b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x146b1d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x42772c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x146b1d9` | **CBRANCH** | `` | `(ram, 0x146b3b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x146b1df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x42772c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x146b1e2` | **CBRANCH** | `` | `(ram, 0x146b3e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x146b1e8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x146b1ed` | **COPY** | `(unique, 0x100003a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x146b1f0` | **COPY** | `(unique, 0x100003a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x146b1f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x146b1f6` | **CBRANCH** | `` | `(ram, 0x146b200, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x146b1fd` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0xe80096f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x146b200` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x146b200` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x146b201` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x146b202` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000507, 4)` | Direct copy/assignment of a value |
| 106 | `0x146b202` | **CAST** | `(unique, 0x10000507, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x146b205` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000050b, 4)` | Direct copy/assignment of a value |
| 108 | `0x146b205` | **CAST** | `(unique, 0x1000050b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x146b20a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x146b20d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 111 | `0x146b210` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 112 | `0x146b210` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x6d00, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x146b210` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x146b218` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000513, 4)` | Direct copy/assignment of a value |
| 115 | `0x146b218` | **CAST** | `(unique, 0x10000513, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x146b21b` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x80f8e280, 4)` | Indirect (virtual/computed) function call |
| 117 | `0x146b21b` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x146b21b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x146b21b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x146b21b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x146b21b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x146b21b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x146b21b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x146b21b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x146b21b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x6f00, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x146b21b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x146b21b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x146b21b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x146b21b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x146b21b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x146b226` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x146b228` | **CBRANCH** | `` | `(ram, 0x146b3e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x146b235` | **INT_MULT** | `(unique, 0x1000032f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 134 | `0x146b238` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000032f, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 135 | `0x146b23b` | **INT_AND** | `(unique, 0x10000517, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 136 | `0x146b23b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x146b23e` | **INT_2COMP** | `(unique, 0x10000133, 4)` | `(unique, 0x1000051b, 4)` | Two's complement negation (unary minus) |
| 138 | `0x146b23e` | **PTRSUB** | `(unique, 0x100003bf, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x146b23e` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x1000051f, 4), (unique, 0x10000133, 4)` | Integer addition |
| 140 | `0x146b23e` | **CAST** | `(unique, 0x1000051b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 141 | `0x146b23e` | **CAST** | `(unique, 0x1000051f, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| 142 | `0x146b23e` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x146b26c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (unique, 0x10000527, 4)` | Integer equality comparison (==) |
| 144 | `0x146b26c` | **CAST** | `(unique, 0x10000527, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x146b26f` | **CBRANCH** | `` | `(ram, 0x146b28d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x146b271` | **INT_MULT** | `(unique, 0x1000035f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 147 | `0x146b274` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000052b, 4), (unique, 0x10...` | Store value to memory address |
| 148 | `0x146b274` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x146b274` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x146b274` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x146b274` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x146b274` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x146b274` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x146b274` | **PTRSUB** | `(unique, 0x100003d3, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x146b274` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003d3, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 156 | `0x146b274` | **PTRSUB** | `(unique, 0x100003df, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x146b274` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003df, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 158 | `0x146b274` | **CAST** | `(unique, 0x1000052b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x146b275` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000052f, 4), (const, 0x146...` | Store value to memory address |
| 160 | `0x146b275` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (unique, 0x10000079, 4)` | Direct function call |
| 161 | `0x146b275` | **LOAD** | `(unique, 0x10000079, 4)` | `(const, 0x1a1, 4), (unique, 0x10000533, 4)` | Load value from memory address |
| 162 | `0x146b275` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x146b275` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x146b275` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x146b275` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x146b275` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x146b275` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x146b275` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x146b275` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x146b275` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x146b275` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x146b275` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x146b275` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x146b275` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x146b275` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x146b275` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x146b275` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x146b275` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x146b275` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x146b275` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x146b275` | **PTRSUB** | `(unique, 0x1000045f, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x146b275` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000045f, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 183 | `0x146b275` | **CAST** | `(unique, 0x1000052f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 184 | `0x146b275` | **CAST** | `(unique, 0x10000533, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x146b27e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x146b280` | **CBRANCH** | `` | `(ram, 0x146b3e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x146b286` | **COPY** | `(unique, 0x100003a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x146b28d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000537, 4), (register, 0x...` | Store value to memory address |
| 189 | `0x146b28d` | **MULTIEQUAL** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (ram, 0x42772c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x146b28d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x146b28d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x146b28d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x146b28d` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x146b28d` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x146b28d` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x146b28d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x146b28d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x146b28d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x146b28d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x146b28d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x146b28d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x146b28d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x146b28d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x146b28d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x146b28d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x146b28d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x146b28d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x146b28d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x146b28d` | **MULTIEQUAL** | `(unique, 0x100003a7, 1)` | `(unique, 0x100003a9, 1), (unique, 0x100003a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x146b28d` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x146b28d` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000046b, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 212 | `0x146b28d` | **CAST** | `(unique, 0x10000537, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x146b28e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000053b, 4), (stack, 0xfff...` | Store value to memory address |
| 214 | `0x146b28e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x146b28e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x146b28e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x146b28e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x146b28e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x146b28e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x146b28e` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x146b28e` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000477, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 222 | `0x146b28e` | **CAST** | `(unique, 0x1000053b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x146b291` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000053f, 4), (stack, 0x10, 4)` | Store value to memory address |
| 224 | `0x146b291` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x146b291` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x146b291` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x146b291` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x146b291` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x146b291` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x146b291` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x146b291` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000483, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 232 | `0x146b291` | **CAST** | `(unique, 0x1000053f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x146b294` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xc, 4)` | Store value to memory address |
| 234 | `0x146b294` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x146b294` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x146b294` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x146b294` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x146b294` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x146b294` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x146b294` | **PTRSUB** | `(unique, 0x1000048f, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x146b294` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(unique, 0x10000543, 4), (unique, 0x10000133, 4)` | Integer addition |
| 242 | `0x146b294` | **CAST** | `(unique, 0x10000543, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| 243 | `0x146b294` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x146b297` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| 245 | `0x146b297` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x146b297` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x146b297` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x146b297` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x146b297` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x146b297` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x146b297` | **PTRSUB** | `(unique, 0x1000049b, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x146b297` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(unique, 0x1000054b, 4), (unique, 0x10000133, 4)` | Integer addition |
| 253 | `0x146b297` | **CAST** | `(unique, 0x1000054b, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| 254 | `0x146b297` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x146b299` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 256 | `0x146b299` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x146b299` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x146b299` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x146b299` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x146b299` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x146b299` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x146b299` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x10000133, 4), (const, 0x4, 4)` | Integer addition |
| 263 | `0x146b299` | **PTRSUB** | `(unique, 0x100004b8, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x146b299` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x10000553, 4), (unique, 0x100004b4, 4)` | Integer addition |
| 265 | `0x146b299` | **CAST** | `(unique, 0x10000553, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| 266 | `0x146b299` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x146b29c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x146b2a2...` | Store value to memory address |
| 268 | `0x146b29c` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x80f8e280, 4)` | Indirect (virtual/computed) function call |
| 269 | `0x146b29c` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x146b29c` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x146b29c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x146b29c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x146b29c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x146b29c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x146b29c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x146b29c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x146b29c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x146b29c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x146b29c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x146b29c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x146b29c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x146b29c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x146b29c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x146b29c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x146b29c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x146b29c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x146b29c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x146b29c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x146b29c` | **PTRSUB** | `(unique, 0x1000040f, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x146b29c` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(unique, 0x1000055b, 4), (unique, 0x10000133, 4)` | Integer addition |
| 291 | `0x146b29c` | **PTRSUB** | `(unique, 0x1000041b, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 292 | `0x146b29c` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(unique, 0x10000563, 4), (unique, 0x10000133, 4)` | Integer addition |
| 293 | `0x146b29c` | **CAST** | `(unique, 0x1000055b, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| 294 | `0x146b29c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| 295 | `0x146b29c` | **CAST** | `(unique, 0x10000563, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| 296 | `0x146b29c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x146b2a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 298 | `0x146b2a4` | **CBRANCH** | `` | `(ram, 0x146b390, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 299 | `0x146b2a4` | **COPY** | `(unique, 0x100004d7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x146b2aa` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x146b2aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000056b, 4), (const, 0x0, 4)` | Store value to memory address |
| 302 | `0x146b2aa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x146b2aa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x146b2aa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x146b2aa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x146b2aa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x146b2aa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x146b2aa` | **CAST** | `(unique, 0x1000056b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x146b2ab` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 310 | `0x146b2ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000056f, 4), (const, 0x0, 4)` | Store value to memory address |
| 311 | `0x146b2ab` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x146b2ab` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x146b2ab` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x146b2ab` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x146b2ab` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x146b2ab` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x146b2ab` | **CAST** | `(unique, 0x1000056f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x146b2ac` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 319 | `0x146b2ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000573, 4), (register, 0x...` | Store value to memory address |
| 320 | `0x146b2ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x146b2ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x146b2ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x146b2ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x146b2ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x146b2ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x146b2ac` | **CAST** | `(unique, 0x10000573, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x146b2ad` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x146b2ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000577, 4), (stack, 0xfff...` | Store value to memory address |
| 329 | `0x146b2ad` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x146b2ad` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x146b2ad` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x146b2ad` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x146b2ad` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x146b2ad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x146b2ad` | **CAST** | `(unique, 0x10000577, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x146b2b0` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 337 | `0x146b2b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057b, 4), (stack, 0x8, 4)` | Store value to memory address |
| 338 | `0x146b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x146b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x146b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x146b2b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x146b2b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x146b2b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x146b2b0` | **CAST** | `(unique, 0x1000057b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x146b2b3` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 346 | `0x146b2b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057f, 4), (stack, 0x4, 4)` | Store value to memory address |
| 347 | `0x146b2b3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x146b2b3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x146b2b3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x146b2b3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x146b2b3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x146b2b3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x146b2b3` | **CAST** | `(unique, 0x1000057f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x146b2b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000583, 4), (const, 0x146...` | Store value to memory address |
| 355 | `0x146b2b6` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8e8960fa, 4)` | Indirect (virtual/computed) function call |
| 356 | `0x146b2b6` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x146b2b6` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x146b2b6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x146b2b6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x146b2b6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x146b2b6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x146b2b6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x146b2b6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x146b2b6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x146b2b6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x146b2b6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x146b2b6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x146b2b6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x146b2b6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x146b2b6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x146b2b6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x146b2b6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x146b2b6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x146b2b6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x146b2b6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x146b2b6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x146b2b6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 378 | `0x146b2b6` | **CAST** | `(unique, 0x10000583, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x146b2c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 380 | `0x146b2c3` | **CBRANCH** | `` | `(ram, 0x146b390, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 381 | `0x146b2c3` | **COPY** | `(unique, 0x100004db, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x146b2c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000394, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 383 | `0x146b2c9` | **INT_AND** | `(unique, 0x10000394, 4)` | `(unique, 0x10000587, 4), (const, 0x400, 4)` | Bitwise AND |
| 384 | `0x146b2c9` | **CAST** | `(unique, 0x10000587, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x146b2cd` | **CBRANCH** | `` | `(ram, 0x146b2fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x146b2cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 387 | `0x146b2d2` | **CBRANCH** | `` | `(ram, 0x146b390, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x146b2db` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (unique, 0x100005eb, 4)` | Signed integer less-than-or-equal (<=) |
| 389 | `0x146b2db` | **CBRANCH** | `` | `(ram, 0x146b390, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 390 | `0x146b2db` | **CAST** | `(unique, 0x100005eb, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x146b2e1` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x146b2e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ef, 4), (stack, 0x18, 4)` | Store value to memory address |
| 393 | `0x146b2e1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x146b2e1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x146b2e1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x146b2e1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x146b2e1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x146b2e1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x146b2e1` | **CAST** | `(unique, 0x100005ef, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x146b2e4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 401 | `0x146b2e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005f3, 4), (stack, 0x14, 4)` | Store value to memory address |
| 402 | `0x146b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x146b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x146b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x146b2e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x146b2e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x146b2e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x146b2e4` | **CAST** | `(unique, 0x100005f3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x146b2e7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 410 | `0x146b2e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005f7, 4), (register, 0x...` | Store value to memory address |
| 411 | `0x146b2e7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x146b2e7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x146b2e7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x146b2e7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x146b2e7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x146b2e7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x146b2e7` | **CAST** | `(unique, 0x100005f7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x146b2e8` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 419 | `0x146b2e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005fb, 4), (stack, 0xfff...` | Store value to memory address |
| 420 | `0x146b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x146b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x146b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x146b2e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x146b2e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x146b2e8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x146b2e8` | **CAST** | `(unique, 0x100005fb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x146b2eb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 428 | `0x146b2eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ff, 4), (stack, 0x8, 4)` | Store value to memory address |
| 429 | `0x146b2eb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x146b2eb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x146b2eb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x146b2eb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x146b2eb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x146b2eb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x146b2eb` | **CAST** | `(unique, 0x100005ff, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x146b2ee` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 437 | `0x146b2ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000603, 4), (stack, 0x4, 4)` | Store value to memory address |
| 438 | `0x146b2ee` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x146b2ee` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x146b2ee` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x146b2ee` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x146b2ee` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x146b2ee` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x146b2ee` | **CAST** | `(unique, 0x10000603, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x146b2f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000607, 4), (const, 0x146...` | Store value to memory address |
| 446 | `0x146b2f1` | **CALLIND** | `` | `(const, 0x8e8960fa, 4)` | Indirect (virtual/computed) function call |
| 447 | `0x146b2f1` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x146b2f1` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x146b2f1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x146b2f1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x146b2f1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x146b2f1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x146b2f1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x146b2f1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x146b2f1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x146b2f1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x146b2f1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x146b2f1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x146b2f1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x146b2f1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x146b2f1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x146b2f1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x146b2f1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x146b2f1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x146b2f1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x146b2f1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x146b2f1` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 468 | `0x146b2f1` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 469 | `0x146b2f1` | **CAST** | `(unique, 0x10000607, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x146b2f7` | **BRANCH** | `` | `(ram, 0x146b390, 1)` | Unconditional jump to target address |
| | | | | | |
| 471 | `0x146b303` | **INT_MULT** | `(unique, 0x10000333, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 472 | `0x146b306` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000333, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 473 | `0x146b309` | **INT_AND** | `(unique, 0x1000058b, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 474 | `0x146b309` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x146b30c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 476 | `0x146b30c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000058f, 4), (const, 0x146...` | Store value to memory address |
| 477 | `0x146b30c` | **INT_2COMP** | `(unique, 0x100001ab, 4)` | `(unique, 0x10000593, 4)` | Two's complement negation (unary minus) |
| 478 | `0x146b30c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x146b30c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x146b30c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x146b30c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x146b30c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x146b30c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x146b30c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001ab, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 485 | `0x146b30c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001ab, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 486 | `0x146b30c` | **CAST** | `(unique, 0x1000058f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 487 | `0x146b30c` | **CAST** | `(unique, 0x10000593, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x146b33a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x146b33d` | **CBRANCH** | `` | `(ram, 0x146b357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x146b33f` | **INT_MULT** | `(unique, 0x10000363, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 491 | `0x146b342` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000597, 4), (unique, 0x10...` | Store value to memory address |
| 492 | `0x146b342` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x146b342` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x146b342` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x146b342` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x146b342` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x146b342` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x146b342` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000043f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 499 | `0x146b342` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000443, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 500 | `0x146b342` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 501 | `0x146b342` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 502 | `0x146b342` | **CAST** | `(unique, 0x10000597, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x146b343` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000423, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 504 | `0x146b343` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000059b, 4), (const, 0x146...` | Store value to memory address |
| 505 | `0x146b343` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (unique, 0x1000008b, 4)` | Direct function call |
| 506 | `0x146b343` | **LOAD** | `(unique, 0x1000008b, 4)` | `(const, 0x1a1, 4), (unique, 0x1000059f, 4)` | Load value from memory address |
| 507 | `0x146b343` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x146b343` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x146b343` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x146b343` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x146b343` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x146b343` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x146b343` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x146b343` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x146b343` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x146b343` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x146b343` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x146b343` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x146b343` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x146b343` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x146b343` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x146b343` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x146b343` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x146b343` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x146b343` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x146b343` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 527 | `0x146b343` | **CAST** | `(unique, 0x1000059b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 528 | `0x146b343` | **CAST** | `(unique, 0x1000059f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x146b34c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 530 | `0x146b34e` | **CBRANCH** | `` | `(ram, 0x146b390, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x146b350` | **COPY** | `(unique, 0x100003a5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x146b357` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000427, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 533 | `0x146b357` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005a3, 4), (register, 0x...` | Store value to memory address |
| 534 | `0x146b357` | **MULTIEQUAL** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (ram, 0x42772c, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x146b357` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x146b357` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x146b357` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x146b357` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x146b357` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x146b357` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x146b357` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x146b357` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x146b357` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x146b357` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x146b357` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x146b357` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x146b357` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x146b357` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x146b357` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x146b357` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x146b357` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x146b357` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x146b357` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x146b357` | **MULTIEQUAL** | `(unique, 0x100003a4, 1)` | `(unique, 0x100003a6, 1), (unique, 0x100003a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x146b357` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 556 | `0x146b357` | **CAST** | `(unique, 0x100005a3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x146b358` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000042b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 558 | `0x146b358` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005a7, 4), (stack, 0xfff...` | Store value to memory address |
| 559 | `0x146b358` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x146b358` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x146b358` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x146b358` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x146b358` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x146b358` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x146b358` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 566 | `0x146b358` | **CAST** | `(unique, 0x100005a7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x146b35b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000042f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 568 | `0x146b35b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ab, 4), (register, 0x...` | Store value to memory address |
| 569 | `0x146b35b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x146b35b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x146b35b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x146b35b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x146b35b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x146b35b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x146b35b` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 576 | `0x146b35b` | **CAST** | `(unique, 0x100005ab, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x146b35c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000433, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 578 | `0x146b35c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005af, 4), (stack, 0xfff...` | Store value to memory address |
| 579 | `0x146b35c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x146b35c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x146b35c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x146b35c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x146b35c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x146b35c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x146b35c` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 586 | `0x146b35c` | **CAST** | `(unique, 0x100005af, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x146b35f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000437, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 588 | `0x146b35f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005b3, 4), (stack, 0x8, 4)` | Store value to memory address |
| 589 | `0x146b35f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x146b35f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x146b35f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x146b35f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x146b35f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x146b35f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x146b35f` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffec, 4)` | Integer addition |
| 596 | `0x146b35f` | **CAST** | `(unique, 0x100005b3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x146b362` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000043b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 598 | `0x146b362` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005b7, 4), (stack, 0x4, 4)` | Store value to memory address |
| 599 | `0x146b362` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x146b362` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x146b362` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x146b362` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x146b362` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x146b362` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x146b362` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 606 | `0x146b362` | **CAST** | `(unique, 0x100005b7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x146b365` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005bb, 4), (const, 0x146...` | Store value to memory address |
| 608 | `0x146b365` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8e8960fa, 4)` | Indirect (virtual/computed) function call |
| 609 | `0x146b365` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x146b365` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x146b365` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x146b365` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x146b365` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x146b365` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x146b365` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x146b365` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x146b365` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x146b365` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x146b365` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x146b365` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x146b365` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x146b365` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x146b365` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x146b365` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x146b365` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x146b365` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x146b365` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x146b365` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x146b365` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000447, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 630 | `0x146b365` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000044b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 631 | `0x146b365` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 632 | `0x146b365` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 633 | `0x146b365` | **CAST** | `(unique, 0x100005bb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x146b36b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 635 | `0x146b36d` | **CBRANCH** | `` | `(ram, 0x146b390, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x146b36f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 637 | `0x146b36f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005bf, 4), (const, 0x0, 4)` | Store value to memory address |
| 638 | `0x146b36f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x146b36f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x146b36f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x146b36f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x146b36f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x146b36f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x146b36f` | **CAST** | `(unique, 0x100005bf, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x146b370` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 646 | `0x146b370` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c3, 4), (const, 0x0, 4)` | Store value to memory address |
| 647 | `0x146b370` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x146b370` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x146b370` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x146b370` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x146b370` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x146b370` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x146b370` | **CAST** | `(unique, 0x100005c3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x146b371` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 655 | `0x146b374` | **CBRANCH** | `` | `(ram, 0x146b37a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x146b376` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 657 | `0x146b376` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005cf, 4), (const, 0x0, 4)` | Store value to memory address |
| 658 | `0x146b376` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x146b376` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x146b376` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x146b376` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x146b376` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x146b376` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x146b376` | **CAST** | `(unique, 0x100005cf, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x146b377` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 666 | `0x146b377` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005d3, 4), (const, 0x0, 4)` | Store value to memory address |
| 667 | `0x146b377` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x146b377` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x146b377` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x146b377` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x146b377` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x146b377` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x146b377` | **CAST** | `(unique, 0x100005d3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x146b378` | **BRANCH** | `` | `(ram, 0x146b380, 1)` | Unconditional jump to target address |
| | | | | | |
| 675 | `0x146b37a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 676 | `0x146b37a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c7, 4), (stack, 0x18, 4)` | Store value to memory address |
| 677 | `0x146b37a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x146b37a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x146b37a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x146b37a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x146b37a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x146b37a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x146b37a` | **CAST** | `(unique, 0x100005c7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x146b37d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 685 | `0x146b37d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005cb, 4), (stack, 0x14, 4)` | Store value to memory address |
| 686 | `0x146b37d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x146b37d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x146b37d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x146b37d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x146b37d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x146b37d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x146b37d` | **CAST** | `(unique, 0x100005cb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x146b380` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 694 | `0x146b380` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005d7, 4), (register, 0x...` | Store value to memory address |
| 695 | `0x146b380` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x146b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x146b380` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x146b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x146b380` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x146b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x146b380` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x146b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x146b380` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x146b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x146b380` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x146b380` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x146b380` | **CAST** | `(unique, 0x100005d7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x146b381` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 709 | `0x146b381` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005db, 4), (stack, 0xfff...` | Store value to memory address |
| 710 | `0x146b381` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x146b381` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x146b381` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x146b381` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x146b381` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x146b381` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x146b381` | **CAST** | `(unique, 0x100005db, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x146b384` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 718 | `0x146b384` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005df, 4), (const, 0x0, 4)` | Store value to memory address |
| 719 | `0x146b384` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x146b384` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x146b384` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x146b384` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x146b384` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x146b384` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x146b384` | **CAST** | `(unique, 0x100005df, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x146b385` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 727 | `0x146b385` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005e3, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 728 | `0x146b385` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x146b385` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x146b385` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x146b385` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x146b385` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x146b385` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x146b385` | **CAST** | `(unique, 0x100005e3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x146b388` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x146b38e...` | Store value to memory address |
| 736 | `0x146b388` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x4188180c, 4)` | Indirect (virtual/computed) function call |
| 737 | `0x146b388` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x146b388` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x146b388` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x146b388` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x146b388` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x146b388` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x146b388` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x146b388` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x146b388` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x146b388` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x146b388` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x146b388` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x146b388` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x146b388` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x146b388` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x146b388` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x146b388` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x146b388` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x146b388` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x146b388` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x146b388` | **PTRADD** | `(unique, 0x100005e7, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 758 | `0x146b388` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 759 | `0x146b388` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x146b390` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(unique, 0x100004d7, 4), (unique, 0x100004db, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x146b390` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x146b390` | **MULTIEQUAL** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (ram, 0x42772c, 4), (ram, 0x42772c, 4...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x146b390` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x146b390` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x146b390` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x146b390` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x146b390` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x146b390` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x146b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x146b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x146b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x146b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x146b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x146b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x146b390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x146b390` | **MULTIEQUAL** | `(unique, 0x100003a3, 1)` | `(unique, 0x100003a6, 1), (unique, 0x100003a6, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 777 | `0x146b393` | **CBRANCH** | `` | `(ram, 0x146b39e, 1), (unique, 0x100003a3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 778 | `0x146b395` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000060b, 4), (stack, 0xfff...` | Store value to memory address |
| 779 | `0x146b395` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x146b395` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x146b395` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x146b395` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x146b395` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x146b395` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x146b395` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 786 | `0x146b395` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 787 | `0x146b395` | **CAST** | `(unique, 0x1000060b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x146b398` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 789 | `0x146b398` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000060f, 4), (const, 0x146...` | Store value to memory address |
| 790 | `0x146b398` | **CALL** | `` | `(ram, 0x1469d14, 8), (unique, 0x100000a2, 4)` | Direct function call |
| 791 | `0x146b398` | **LOAD** | `(unique, 0x100000a2, 4)` | `(const, 0x1a1, 4), (unique, 0x10000613, 4)` | Load value from memory address |
| 792 | `0x146b398` | **INDIRECT** | `(ram, 0x42772c, 4)` | `(ram, 0x42772c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x146b398` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x146b398` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x146b398` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x146b398` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x146b398` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x146b398` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x146b398` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x146b398` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x146b398` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x146b398` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x146b398` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x146b398` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x146b398` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x146b398` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x146b398` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x146b398` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x146b398` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x146b398` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x146b398` | **CAST** | `(unique, 0x1000060f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 812 | `0x146b398` | **CAST** | `(unique, 0x10000613, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)