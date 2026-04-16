_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `___crtLCMapStringA`

> **Function:** `___crtLCMapStringA` | **Entry:** `0x14b4664` | **Total ops:** 1238

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x518b0850, 4)` | — | — | Yes |
| `?` | `(const, 0x244e8d00, 4)` | — | — | Yes |
| `?` | `(const, 0x89042444, 4)` | — | — | Yes |
| `_malloc` | `0x14b0366` | — | [method.md](../malloc_0x14b0366/method.md) | No |
| `?` | `(const, 0x90909090, 4)` | — | — | Yes |
| `_free` | `0x14b02bc` | — | [method.md](../free_0x14b02bc/method.md) | No |
| `___ansicp` | `0x14b585d` | — | [method.md](../ansicp_0x14b585d/method.md) | No |
| `___convertcp` | `0x14b58a0` | — | [method.md](../convertcp_0x14b58a0/method.md) | No |
| `?` | `(const, 0x8b08518b, 4)` | — | — | Yes |
| `_memset` | `0x14b025c` | — | [method.md](../memset_0x14b025c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| _locale_t[2] | _locale_t[2 | — |
| typedef LPCWSTR WCHAR * | typedef LPCWSTR WCHAR | — |
| typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct | — |
| undefined1 * | undefined1 | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| uint | uint | — |
| LPCSTR * | LPCSTR | — |
| int | int | — |
| bool | bool | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |
| typedef BOOL int | typedef BOOL int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b4672` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c7d4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14b4678` | **CBRANCH** | `` | `(ram, 0x14b46b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14b467a` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14b467b` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14b467f` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14b4680` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x418304, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x14b4685` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14b468a` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14b468b` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x518b0850, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x14b468b` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14b468b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14b468b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14b468b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14b468b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14b468b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14b468b` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14b468b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14b468b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14b468b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14b468b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14b468b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14b468b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14b468b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14b468b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14b468b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14b468b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x14b4691` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x14b4693` | **CBRANCH** | `` | `(ram, 0x14b469d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14b4695` | **COPY** | `(ram, 0x41c7d4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x14b469b` | **BRANCH** | `` | `(ram, 0x14b46b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 30 | `0x14b469d` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x14b46a3, 4)` | Direct copy/assignment of a value |
| 31 | `0x14b469d` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x244e8d00, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x14b469d` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x14b469d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x14b469d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x14b469d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x14b469d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14b469d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14b469d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14b469d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x14b469d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x14b469d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x14b469d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x14b469d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x14b469d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14b469d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14b469d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14b469d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b469d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x14b46a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x14b46a6` | **CBRANCH** | `` | `(ram, 0x14b46b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14b46a8` | **COPY** | `(ram, 0x41c7d4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x14b46b2` | **MULTIEQUAL** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x14b46b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x14b46b5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004fb, 4)` | Signed integer less-than (<) |
| 68 | `0x14b46b5` | **CBRANCH** | `` | `(ram, 0x14b46d2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x14b46b5` | **COPY** | `(unique, 0x100004cb, 4)` | `(unique, 0x100004ff, 4)` | Direct copy/assignment of a value |
| 70 | `0x14b46b5` | **COPY** | `(unique, 0x100004d3, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 71 | `0x14b46b5` | **CAST** | `(unique, 0x100004fb, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 72 | `0x14b46b5` | **CAST** | `(unique, 0x100004ff, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x14b46bd` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x14b46bd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100004c7, 4), (unique, 0x100004cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14b46bd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100004cf, 4), (unique, 0x100004d3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x14b46be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 77 | `0x14b46be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x14b46c0` | **CBRANCH** | `` | `(ram, 0x14b46ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x14b46c2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x14b46c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x14b46c5` | **CBRANCH** | `` | `(ram, 0x14b46bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x14b46c5` | **COPY** | `(unique, 0x100004c7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x14b46c5` | **COPY** | `(unique, 0x100004cf, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x14b46c7` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x14b46ca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x14b46cd` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000503, 4)` | Integer subtraction |
| 87 | `0x14b46cd` | **CAST** | `(unique, 0x10000503, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x14b46cf` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x14b46d2` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x14b46d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c7d4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x14b46da` | **CBRANCH** | `` | `(ram, 0x14b48bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x14b46e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c7d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x14b46e2` | **CBRANCH** | `` | `(ram, 0x14b48bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x14b46e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x41c7d4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x14b46eb` | **CBRANCH** | `` | `(ram, 0x14b48ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x14b46f1` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x14b46f6` | **COPY** | `(unique, 0x100003a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x14b46f9` | **COPY** | `(unique, 0x100003a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x14b46fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x14b46ff` | **CBRANCH** | `` | `(ram, 0x14b4709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x14b4706` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x7370b7ff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x14b4709` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x14b4709` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x14b470a` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x14b470b` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000507, 4)` | Direct copy/assignment of a value |
| 106 | `0x14b470b` | **CAST** | `(unique, 0x10000507, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x14b470e` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000050b, 4)` | Direct copy/assignment of a value |
| 108 | `0x14b470e` | **CAST** | `(unique, 0x1000050b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x14b4713` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x14b4716` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 111 | `0x14b4719` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 112 | `0x14b4719` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x6d00, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x14b4719` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x14b4721` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000513, 4)` | Direct copy/assignment of a value |
| 115 | `0x14b4721` | **CAST** | `(unique, 0x10000513, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x14b4724` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x89042444, 4)` | Indirect (virtual/computed) function call |
| 117 | `0x14b4724` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14b4724` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x14b4724` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14b4724` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x14b4724` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14b4724` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x14b4724` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x14b4724` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x14b4724` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x6f00, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x14b4724` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x14b4724` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x14b4724` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x14b4724` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14b4724` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x14b472f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x14b4731` | **CBRANCH** | `` | `(ram, 0x14b48ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x14b473e` | **INT_MULT** | `(unique, 0x1000032f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 134 | `0x14b4741` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000032f, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 135 | `0x14b4744` | **INT_AND** | `(unique, 0x10000517, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 136 | `0x14b4744` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x14b4747` | **INT_2COMP** | `(unique, 0x10000133, 4)` | `(unique, 0x1000051b, 4)` | Two's complement negation (unary minus) |
| 138 | `0x14b4747` | **PTRSUB** | `(unique, 0x100003bf, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x14b4747` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x1000051f, 4), (unique, 0x10000133, 4)` | Integer addition |
| 140 | `0x14b4747` | **CAST** | `(unique, 0x1000051b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 141 | `0x14b4747` | **CAST** | `(unique, 0x1000051f, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| 142 | `0x14b4747` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x14b4775` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (unique, 0x10000527, 4)` | Integer equality comparison (==) |
| 144 | `0x14b4775` | **CAST** | `(unique, 0x10000527, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x14b4778` | **CBRANCH** | `` | `(ram, 0x14b4796, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x14b477a` | **INT_MULT** | `(unique, 0x1000035f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 147 | `0x14b477d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000052b, 4), (unique, 0x10...` | Store value to memory address |
| 148 | `0x14b477d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14b477d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14b477d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14b477d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14b477d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14b477d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x14b477d` | **PTRSUB** | `(unique, 0x100003d3, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x14b477d` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003d3, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 156 | `0x14b477d` | **PTRSUB** | `(unique, 0x100003df, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x14b477d` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003df, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 158 | `0x14b477d` | **CAST** | `(unique, 0x1000052b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x14b477e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000052f, 4), (const, 0x14b...` | Store value to memory address |
| 160 | `0x14b477e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b0366, 8), (unique, 0x10000079, 4)` | Direct function call |
| 161 | `0x14b477e` | **LOAD** | `(unique, 0x10000079, 4)` | `(const, 0x1a1, 4), (unique, 0x10000533, 4)` | Load value from memory address |
| 162 | `0x14b477e` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x14b477e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14b477e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14b477e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14b477e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14b477e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14b477e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14b477e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14b477e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x14b477e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x14b477e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x14b477e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x14b477e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x14b477e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x14b477e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x14b477e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x14b477e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x14b477e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x14b477e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x14b477e` | **PTRSUB** | `(unique, 0x1000045f, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x14b477e` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000045f, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 183 | `0x14b477e` | **CAST** | `(unique, 0x1000052f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 184 | `0x14b477e` | **CAST** | `(unique, 0x10000533, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x14b4787` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x14b4789` | **CBRANCH** | `` | `(ram, 0x14b48ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x14b478f` | **COPY** | `(unique, 0x100003a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x14b4796` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000537, 4), (register, 0x...` | Store value to memory address |
| 189 | `0x14b4796` | **MULTIEQUAL** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x14b4796` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x14b4796` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x14b4796` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x14b4796` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x14b4796` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x14b4796` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x14b4796` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14b4796` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x14b4796` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x14b4796` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x14b4796` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x14b4796` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x14b4796` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14b4796` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x14b4796` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x14b4796` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x14b4796` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x14b4796` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x14b4796` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x14b4796` | **MULTIEQUAL** | `(unique, 0x100003a7, 1)` | `(unique, 0x100003a9, 1), (unique, 0x100003a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x14b4796` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x14b4796` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000046b, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 212 | `0x14b4796` | **CAST** | `(unique, 0x10000537, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x14b4797` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000053b, 4), (stack, 0xfff...` | Store value to memory address |
| 214 | `0x14b4797` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x14b4797` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14b4797` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x14b4797` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x14b4797` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x14b4797` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x14b4797` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x14b4797` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000477, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 222 | `0x14b4797` | **CAST** | `(unique, 0x1000053b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x14b479a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000053f, 4), (stack, 0x10, 4)` | Store value to memory address |
| 224 | `0x14b479a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x14b479a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x14b479a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x14b479a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x14b479a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x14b479a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x14b479a` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x14b479a` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000483, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 232 | `0x14b479a` | **CAST** | `(unique, 0x1000053f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x14b479d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xc, 4)` | Store value to memory address |
| 234 | `0x14b479d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x14b479d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x14b479d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x14b479d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x14b479d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x14b479d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x14b479d` | **PTRSUB** | `(unique, 0x1000048f, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x14b479d` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(unique, 0x10000543, 4), (unique, 0x10000133, 4)` | Integer addition |
| 242 | `0x14b479d` | **CAST** | `(unique, 0x10000543, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| 243 | `0x14b479d` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x14b47a0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| 245 | `0x14b47a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x14b47a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x14b47a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x14b47a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x14b47a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x14b47a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x14b47a0` | **PTRSUB** | `(unique, 0x1000049b, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x14b47a0` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(unique, 0x1000054b, 4), (unique, 0x10000133, 4)` | Integer addition |
| 253 | `0x14b47a0` | **CAST** | `(unique, 0x1000054b, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| 254 | `0x14b47a0` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x14b47a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 256 | `0x14b47a2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x14b47a2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x14b47a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x14b47a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x14b47a2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x14b47a2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x14b47a2` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x10000133, 4), (const, 0x4, 4)` | Integer addition |
| 263 | `0x14b47a2` | **PTRSUB** | `(unique, 0x100004b8, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x14b47a2` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x10000553, 4), (unique, 0x100004b4, 4)` | Integer addition |
| 265 | `0x14b47a2` | **CAST** | `(unique, 0x10000553, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| 266 | `0x14b47a2` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x14b47a5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x14b47ab...` | Store value to memory address |
| 268 | `0x14b47a5` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x89042444, 4)` | Indirect (virtual/computed) function call |
| 269 | `0x14b47a5` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x14b47a5` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x14b47a5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x14b47a5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x14b47a5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x14b47a5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x14b47a5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x14b47a5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x14b47a5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x14b47a5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x14b47a5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x14b47a5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x14b47a5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x14b47a5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x14b47a5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x14b47a5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x14b47a5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x14b47a5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x14b47a5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x14b47a5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x14b47a5` | **PTRSUB** | `(unique, 0x1000040f, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x14b47a5` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(unique, 0x1000055b, 4), (unique, 0x10000133, 4)` | Integer addition |
| 291 | `0x14b47a5` | **PTRSUB** | `(unique, 0x1000041b, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 292 | `0x14b47a5` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(unique, 0x10000563, 4), (unique, 0x10000133, 4)` | Integer addition |
| 293 | `0x14b47a5` | **CAST** | `(unique, 0x1000055b, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| 294 | `0x14b47a5` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| 295 | `0x14b47a5` | **CAST** | `(unique, 0x10000563, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| 296 | `0x14b47a5` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x14b47ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 298 | `0x14b47ad` | **CBRANCH** | `` | `(ram, 0x14b4899, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 299 | `0x14b47ad` | **COPY** | `(unique, 0x100004d7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x14b47b3` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 301 | `0x14b47b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000056b, 4), (const, 0x0, 4)` | Store value to memory address |
| 302 | `0x14b47b3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x14b47b3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x14b47b3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x14b47b3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x14b47b3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x14b47b3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x14b47b3` | **CAST** | `(unique, 0x1000056b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x14b47b4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 310 | `0x14b47b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000056f, 4), (const, 0x0, 4)` | Store value to memory address |
| 311 | `0x14b47b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x14b47b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x14b47b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x14b47b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x14b47b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x14b47b4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x14b47b4` | **CAST** | `(unique, 0x1000056f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x14b47b5` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 319 | `0x14b47b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000573, 4), (register, 0x...` | Store value to memory address |
| 320 | `0x14b47b5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x14b47b5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x14b47b5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x14b47b5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x14b47b5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x14b47b5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x14b47b5` | **CAST** | `(unique, 0x10000573, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x14b47b6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x14b47b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000577, 4), (stack, 0xfff...` | Store value to memory address |
| 329 | `0x14b47b6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x14b47b6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x14b47b6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x14b47b6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x14b47b6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x14b47b6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x14b47b6` | **CAST** | `(unique, 0x10000577, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x14b47b9` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 337 | `0x14b47b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057b, 4), (stack, 0x8, 4)` | Store value to memory address |
| 338 | `0x14b47b9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x14b47b9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x14b47b9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x14b47b9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x14b47b9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x14b47b9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x14b47b9` | **CAST** | `(unique, 0x1000057b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x14b47bc` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 346 | `0x14b47bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057f, 4), (stack, 0x4, 4)` | Store value to memory address |
| 347 | `0x14b47bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x14b47bc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x14b47bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x14b47bc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x14b47bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x14b47bc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x14b47bc` | **CAST** | `(unique, 0x1000057f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x14b47bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000583, 4), (const, 0x14b...` | Store value to memory address |
| 355 | `0x14b47bf` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x518b0850, 4)` | Indirect (virtual/computed) function call |
| 356 | `0x14b47bf` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x14b47bf` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x14b47bf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x14b47bf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x14b47bf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x14b47bf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x14b47bf` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x14b47bf` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x14b47bf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x14b47bf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x14b47bf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x14b47bf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x14b47bf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x14b47bf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x14b47bf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x14b47bf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x14b47bf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x14b47bf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x14b47bf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x14b47bf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x14b47bf` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x14b47bf` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 378 | `0x14b47bf` | **CAST** | `(unique, 0x10000583, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x14b47ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 380 | `0x14b47cc` | **CBRANCH** | `` | `(ram, 0x14b4899, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 381 | `0x14b47cc` | **COPY** | `(unique, 0x100004db, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x14b47d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000394, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 383 | `0x14b47d2` | **INT_AND** | `(unique, 0x10000394, 4)` | `(unique, 0x10000587, 4), (const, 0x400, 4)` | Bitwise AND |
| 384 | `0x14b47d2` | **CAST** | `(unique, 0x10000587, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x14b47d6` | **CBRANCH** | `` | `(ram, 0x14b4805, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x14b47d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 387 | `0x14b47db` | **CBRANCH** | `` | `(ram, 0x14b4899, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x14b47e4` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (unique, 0x100005eb, 4)` | Signed integer less-than-or-equal (<=) |
| 389 | `0x14b47e4` | **CBRANCH** | `` | `(ram, 0x14b4899, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 390 | `0x14b47e4` | **CAST** | `(unique, 0x100005eb, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x14b47ea` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 392 | `0x14b47ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ef, 4), (stack, 0x18, 4)` | Store value to memory address |
| 393 | `0x14b47ea` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x14b47ea` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x14b47ea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x14b47ea` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x14b47ea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x14b47ea` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x14b47ea` | **CAST** | `(unique, 0x100005ef, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x14b47ed` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 401 | `0x14b47ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005f3, 4), (stack, 0x14, 4)` | Store value to memory address |
| 402 | `0x14b47ed` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x14b47ed` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x14b47ed` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x14b47ed` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x14b47ed` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x14b47ed` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x14b47ed` | **CAST** | `(unique, 0x100005f3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x14b47f0` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 410 | `0x14b47f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005f7, 4), (register, 0x...` | Store value to memory address |
| 411 | `0x14b47f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x14b47f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x14b47f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x14b47f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x14b47f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x14b47f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x14b47f0` | **CAST** | `(unique, 0x100005f7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x14b47f1` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 419 | `0x14b47f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005fb, 4), (stack, 0xfff...` | Store value to memory address |
| 420 | `0x14b47f1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x14b47f1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x14b47f1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x14b47f1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x14b47f1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x14b47f1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x14b47f1` | **CAST** | `(unique, 0x100005fb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x14b47f4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 428 | `0x14b47f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ff, 4), (stack, 0x8, 4)` | Store value to memory address |
| 429 | `0x14b47f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x14b47f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x14b47f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x14b47f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x14b47f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x14b47f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x14b47f4` | **CAST** | `(unique, 0x100005ff, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x14b47f7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 437 | `0x14b47f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000603, 4), (stack, 0x4, 4)` | Store value to memory address |
| 438 | `0x14b47f7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x14b47f7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x14b47f7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x14b47f7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x14b47f7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x14b47f7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x14b47f7` | **CAST** | `(unique, 0x10000603, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x14b47fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000607, 4), (const, 0x14b...` | Store value to memory address |
| 446 | `0x14b47fa` | **CALLIND** | `` | `(const, 0x518b0850, 4)` | Indirect (virtual/computed) function call |
| 447 | `0x14b47fa` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x14b47fa` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x14b47fa` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x14b47fa` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x14b47fa` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x14b47fa` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x14b47fa` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x14b47fa` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x14b47fa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x14b47fa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x14b47fa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x14b47fa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x14b47fa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x14b47fa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x14b47fa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x14b47fa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x14b47fa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x14b47fa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x14b47fa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x14b47fa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x14b47fa` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 468 | `0x14b47fa` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 469 | `0x14b47fa` | **CAST** | `(unique, 0x10000607, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x14b4800` | **BRANCH** | `` | `(ram, 0x14b4899, 1)` | Unconditional jump to target address |
| | | | | | |
| 471 | `0x14b480c` | **INT_MULT** | `(unique, 0x10000333, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 472 | `0x14b480f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000333, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 473 | `0x14b4812` | **INT_AND** | `(unique, 0x1000058b, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 474 | `0x14b4812` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x14b4815` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 476 | `0x14b4815` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000058f, 4), (const, 0x14b...` | Store value to memory address |
| 477 | `0x14b4815` | **INT_2COMP** | `(unique, 0x100001ab, 4)` | `(unique, 0x10000593, 4)` | Two's complement negation (unary minus) |
| 478 | `0x14b4815` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x14b4815` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x14b4815` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x14b4815` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x14b4815` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x14b4815` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x14b4815` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001ab, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 485 | `0x14b4815` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001ab, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 486 | `0x14b4815` | **CAST** | `(unique, 0x1000058f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 487 | `0x14b4815` | **CAST** | `(unique, 0x10000593, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x14b4843` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 489 | `0x14b4846` | **CBRANCH** | `` | `(ram, 0x14b4860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x14b4848` | **INT_MULT** | `(unique, 0x10000363, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 491 | `0x14b484b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000597, 4), (unique, 0x10...` | Store value to memory address |
| 492 | `0x14b484b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x14b484b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x14b484b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x14b484b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x14b484b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x14b484b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x14b484b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000043f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 499 | `0x14b484b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000443, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 500 | `0x14b484b` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 501 | `0x14b484b` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 502 | `0x14b484b` | **CAST** | `(unique, 0x10000597, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 503 | `0x14b484c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000423, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 504 | `0x14b484c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000059b, 4), (const, 0x14b...` | Store value to memory address |
| 505 | `0x14b484c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14b0366, 8), (unique, 0x1000008b, 4)` | Direct function call |
| 506 | `0x14b484c` | **LOAD** | `(unique, 0x1000008b, 4)` | `(const, 0x1a1, 4), (unique, 0x1000059f, 4)` | Load value from memory address |
| 507 | `0x14b484c` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x14b484c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x14b484c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x14b484c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x14b484c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x14b484c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x14b484c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x14b484c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x14b484c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x14b484c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x14b484c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x14b484c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x14b484c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x14b484c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x14b484c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x14b484c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x14b484c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x14b484c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x14b484c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x14b484c` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 527 | `0x14b484c` | **CAST** | `(unique, 0x1000059b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 528 | `0x14b484c` | **CAST** | `(unique, 0x1000059f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x14b4855` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 530 | `0x14b4857` | **CBRANCH** | `` | `(ram, 0x14b4899, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x14b4859` | **COPY** | `(unique, 0x100003a5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 532 | `0x14b4860` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000427, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 533 | `0x14b4860` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005a3, 4), (register, 0x...` | Store value to memory address |
| 534 | `0x14b4860` | **MULTIEQUAL** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x14b4860` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x14b4860` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x14b4860` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x14b4860` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x14b4860` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x14b4860` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x14b4860` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x14b4860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x14b4860` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x14b4860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x14b4860` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x14b4860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x14b4860` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x14b4860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x14b4860` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x14b4860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x14b4860` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x14b4860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x14b4860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x14b4860` | **MULTIEQUAL** | `(unique, 0x100003a4, 1)` | `(unique, 0x100003a6, 1), (unique, 0x100003a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x14b4860` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 556 | `0x14b4860` | **CAST** | `(unique, 0x100005a3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x14b4861` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000042b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 558 | `0x14b4861` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005a7, 4), (stack, 0xfff...` | Store value to memory address |
| 559 | `0x14b4861` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x14b4861` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x14b4861` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x14b4861` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x14b4861` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x14b4861` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x14b4861` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 566 | `0x14b4861` | **CAST** | `(unique, 0x100005a7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x14b4864` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000042f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 568 | `0x14b4864` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ab, 4), (register, 0x...` | Store value to memory address |
| 569 | `0x14b4864` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x14b4864` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x14b4864` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x14b4864` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x14b4864` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x14b4864` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x14b4864` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 576 | `0x14b4864` | **CAST** | `(unique, 0x100005ab, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x14b4865` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000433, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 578 | `0x14b4865` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005af, 4), (stack, 0xfff...` | Store value to memory address |
| 579 | `0x14b4865` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x14b4865` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x14b4865` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x14b4865` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x14b4865` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x14b4865` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x14b4865` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 586 | `0x14b4865` | **CAST** | `(unique, 0x100005af, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x14b4868` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000437, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 588 | `0x14b4868` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005b3, 4), (stack, 0x8, 4)` | Store value to memory address |
| 589 | `0x14b4868` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x14b4868` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x14b4868` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x14b4868` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x14b4868` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x14b4868` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x14b4868` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffec, 4)` | Integer addition |
| 596 | `0x14b4868` | **CAST** | `(unique, 0x100005b3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x14b486b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000043b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 598 | `0x14b486b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005b7, 4), (stack, 0x4, 4)` | Store value to memory address |
| 599 | `0x14b486b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x14b486b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x14b486b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x14b486b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x14b486b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x14b486b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x14b486b` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 606 | `0x14b486b` | **CAST** | `(unique, 0x100005b7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x14b486e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005bb, 4), (const, 0x14b...` | Store value to memory address |
| 608 | `0x14b486e` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x518b0850, 4)` | Indirect (virtual/computed) function call |
| 609 | `0x14b486e` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x14b486e` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x14b486e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x14b486e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x14b486e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x14b486e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x14b486e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x14b486e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x14b486e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x14b486e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x14b486e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x14b486e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x14b486e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x14b486e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x14b486e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x14b486e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x14b486e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x14b486e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x14b486e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x14b486e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x14b486e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000447, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 630 | `0x14b486e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000044b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 631 | `0x14b486e` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 632 | `0x14b486e` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 633 | `0x14b486e` | **CAST** | `(unique, 0x100005bb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x14b4874` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 635 | `0x14b4876` | **CBRANCH** | `` | `(ram, 0x14b4899, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x14b4878` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 637 | `0x14b4878` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005bf, 4), (const, 0x0, 4)` | Store value to memory address |
| 638 | `0x14b4878` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x14b4878` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x14b4878` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x14b4878` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x14b4878` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x14b4878` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x14b4878` | **CAST** | `(unique, 0x100005bf, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x14b4879` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 646 | `0x14b4879` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c3, 4), (const, 0x0, 4)` | Store value to memory address |
| 647 | `0x14b4879` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x14b4879` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x14b4879` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x14b4879` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x14b4879` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x14b4879` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x14b4879` | **CAST** | `(unique, 0x100005c3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x14b487a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 655 | `0x14b487d` | **CBRANCH** | `` | `(ram, 0x14b4883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x14b487f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 657 | `0x14b487f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005cf, 4), (const, 0x0, 4)` | Store value to memory address |
| 658 | `0x14b487f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x14b487f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x14b487f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x14b487f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x14b487f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x14b487f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x14b487f` | **CAST** | `(unique, 0x100005cf, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x14b4880` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 666 | `0x14b4880` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005d3, 4), (const, 0x0, 4)` | Store value to memory address |
| 667 | `0x14b4880` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x14b4880` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x14b4880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x14b4880` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x14b4880` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x14b4880` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x14b4880` | **CAST** | `(unique, 0x100005d3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x14b4881` | **BRANCH** | `` | `(ram, 0x14b4889, 1)` | Unconditional jump to target address |
| | | | | | |
| 675 | `0x14b4883` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 676 | `0x14b4883` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c7, 4), (stack, 0x18, 4)` | Store value to memory address |
| 677 | `0x14b4883` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x14b4883` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x14b4883` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x14b4883` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x14b4883` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x14b4883` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x14b4883` | **CAST** | `(unique, 0x100005c7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x14b4886` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 685 | `0x14b4886` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005cb, 4), (stack, 0x14, 4)` | Store value to memory address |
| 686 | `0x14b4886` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x14b4886` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x14b4886` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x14b4886` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x14b4886` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x14b4886` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x14b4886` | **CAST** | `(unique, 0x100005cb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x14b4889` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 694 | `0x14b4889` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005d7, 4), (register, 0x...` | Store value to memory address |
| 695 | `0x14b4889` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x14b4889` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x14b4889` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x14b4889` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x14b4889` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x14b4889` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x14b4889` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x14b4889` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x14b4889` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x14b4889` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x14b4889` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x14b4889` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x14b4889` | **CAST** | `(unique, 0x100005d7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x14b488a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 709 | `0x14b488a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005db, 4), (stack, 0xfff...` | Store value to memory address |
| 710 | `0x14b488a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x14b488a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x14b488a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x14b488a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x14b488a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x14b488a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x14b488a` | **CAST** | `(unique, 0x100005db, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x14b488d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 718 | `0x14b488d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005df, 4), (const, 0x0, 4)` | Store value to memory address |
| 719 | `0x14b488d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x14b488d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x14b488d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x14b488d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x14b488d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x14b488d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x14b488d` | **CAST** | `(unique, 0x100005df, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x14b488e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 727 | `0x14b488e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005e3, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 728 | `0x14b488e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x14b488e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x14b488e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x14b488e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x14b488e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x14b488e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x14b488e` | **CAST** | `(unique, 0x100005e3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x14b4891` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x14b4897...` | Store value to memory address |
| 736 | `0x14b4891` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4)` | Indirect (virtual/computed) function call |
| 737 | `0x14b4891` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x14b4891` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x14b4891` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x14b4891` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x14b4891` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x14b4891` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x14b4891` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x14b4891` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x14b4891` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x14b4891` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x14b4891` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x14b4891` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x14b4891` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x14b4891` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x14b4891` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x14b4891` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x14b4891` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x14b4891` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x14b4891` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x14b4891` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x14b4891` | **PTRADD** | `(unique, 0x100005e7, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 758 | `0x14b4891` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 759 | `0x14b4891` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x14b4899` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(unique, 0x100004d7, 4), (unique, 0x100004db, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x14b4899` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x14b4899` | **MULTIEQUAL** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x14b4899` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x14b4899` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x14b4899` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x14b4899` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x14b4899` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x14b4899` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x14b4899` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x14b4899` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x14b4899` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x14b4899` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x14b4899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x14b4899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x14b4899` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x14b4899` | **MULTIEQUAL** | `(unique, 0x100003a3, 1)` | `(unique, 0x100003a6, 1), (unique, 0x100003a6, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 777 | `0x14b489c` | **CBRANCH** | `` | `(ram, 0x14b48a7, 1), (unique, 0x100003a3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 778 | `0x14b489e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000060b, 4), (stack, 0xfff...` | Store value to memory address |
| 779 | `0x14b489e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x14b489e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x14b489e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x14b489e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x14b489e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x14b489e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x14b489e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 786 | `0x14b489e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 787 | `0x14b489e` | **CAST** | `(unique, 0x1000060b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 788 | `0x14b48a1` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 789 | `0x14b48a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000060f, 4), (const, 0x14b...` | Store value to memory address |
| 790 | `0x14b48a1` | **CALL** | `` | `(ram, 0x14b02bc, 8), (unique, 0x100000a2, 4)` | Direct function call |
| 791 | `0x14b48a1` | **LOAD** | `(unique, 0x100000a2, 4)` | `(const, 0x1a1, 4), (unique, 0x10000613, 4)` | Load value from memory address |
| 792 | `0x14b48a1` | **INDIRECT** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x14b48a1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x14b48a1` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x14b48a1` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x14b48a1` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x14b48a1` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x14b48a1` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x14b48a1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x14b48a1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x14b48a1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x14b48a1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x14b48a1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x14b48a1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x14b48a1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x14b48a1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x14b48a1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x14b48a1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x14b48a1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x14b48a1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x14b48a1` | **CAST** | `(unique, 0x1000060f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 812 | `0x14b48a1` | **CAST** | `(unique, 0x10000613, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x14b48a7` | **MULTIEQUAL** | `(ram, 0x41c7d4, 4)` | `(ram, 0x41c7d4, 4), (ram, 0x41c7d4, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)