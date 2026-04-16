_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `___crtCompareStringA`

> **Function:** `___crtCompareStringA` | **Entry:** `0x14713cc` | **Total ops:** 1318

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x8900b7cb, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `_strncnt` | `0x14713b0` | — | [method.md](../strncnt_0x14713b0/method.md) | No |
| `?` | `(const, 0x858b5015, 4)` | — | — | Yes |
| `?` | `(const, 0x80f8e280, 4)` | — | — | Yes |
| `_malloc` | `0x1469bb8` | — | [method.md](../malloc_0x1469bb8/method.md) | No |
| `_free` | `0x1469d14` | — | [method.md](../free_0x1469d14/method.md) | No |
| `___ansicp` | `0x146eb9a` | — | [method.md](../ansicp_0x146eb9a/method.md) | No |
| `___convertcp` | `0x146ebdd` | — | [method.md](../convertcp_0x146ebdd/method.md) | No |
| `?` | `(const, 0x84a11400, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| byte * | byte | — |
| void * | void | — |
| bool | bool | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| byte[14] | byte[14 | — |
| uint | uint | — |
| typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct | — |
| typedef LPCWSTR WCHAR * | typedef LPCWSTR WCHAR | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| LPCSTR * | LPCSTR | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| int[5] | int[5 | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14713ce` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x421e90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x14713d3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x14713d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14713dd` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x83000005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14713e0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14713e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4279e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x14713eb` | **CBRANCH** | `` | `(ram, 0x147141f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14713f3` | **PTRSUB** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4), (const, 0x4211bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x14713f4` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x14713f5` | **PTRSUB** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4), (const, 0x4211bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x14713f6` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14713f7` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14713f8` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8900b7cb, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x14713f8` | **INDIRECT** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14713f8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x14713f8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14713f8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14713f8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14713f8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14713f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14713f8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x14713f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14713f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14713f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14713f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x1c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14713f8` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14713f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x14713f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x14713f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x14713f8` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14713f8` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x14713fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x1471400` | **CBRANCH** | `` | `(ram, 0x147140a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x1471402` | **COPY** | `(ram, 0x4279e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1471408` | **BRANCH** | `` | `(ram, 0x147141f, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x147140a` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x147140a` | **INDIRECT** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x147140a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x147140a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x147140a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x147140a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x147140a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x147140a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x147140a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x147140a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x147140a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x147140a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x147140a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x147140a` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x147140a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x147140a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x147140a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x147140a` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x147140a` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x1471410` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x1471413` | **CBRANCH** | `` | `(ram, 0x147141f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x1471415` | **COPY** | `(ram, 0x4279e0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x147141f` | **MULTIEQUAL** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (ram, 0x4279e0, 4), (ram, 0x4279e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x147141f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x147141f` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x147141f` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x147141f` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x147141f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x147141f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x147141f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x147141f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x147141f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x147141f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffa0, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x147141f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x147141f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x147141f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x147141f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x147141f` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4), (ram, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x147141f` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4), (ram, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x1471422` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x1000049f, 4)` | Signed integer less-than (<) |
| 74 | `0x1471422` | **CBRANCH** | `` | `(ram, 0x1471433, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x1471422` | **CAST** | `(unique, 0x1000049f, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x147142a` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x147142f, 4)` | Direct copy/assignment of a value |
| 77 | `0x147142a` | **CALL** | `(unique, 0x100004a3, 4)` | `(ram, 0x14713b0, 8), (stack, 0x10, 4), (stack, 0xffffffff...` | Direct function call |
| 78 | `0x147142a` | **INDIRECT** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x147142a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x147142a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x147142a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x147142a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x147142a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x147142a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x147142a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x147142a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x147142a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x147142a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x147142a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x147142a` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x147142a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x147142a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x147142a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x147142a` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x147142a` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x147142a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x1471433` | **MULTIEQUAL** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (ram, 0x4279e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x1471433` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x1471433` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x1471433` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x1471433` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x1471433` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x1471433` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x1471433` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x1471433` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1471433` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1471433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x1471433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x1471433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x1471433` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x1471433` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x1471433` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x1471433` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x1471438` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004a7, 4)` | Signed integer less-than (<) |
| 115 | `0x1471438` | **CBRANCH** | `` | `(ram, 0x1471447, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x1471438` | **CAST** | `(unique, 0x100004a7, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x147143e` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x1471443, 4)` | Direct copy/assignment of a value |
| 118 | `0x147143e` | **CALL** | `(unique, 0x100004ab, 4)` | `(ram, 0x14713b0, 8), (stack, 0x18, 4), (stack, 0xffffffff...` | Direct function call |
| 119 | `0x147143e` | **INDIRECT** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x147143e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x147143e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x147143e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x147143e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x147143e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x147143e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x147143e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x147143e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x147143e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x147143e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x147143e` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x147143e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x147143e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x147143e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x147143e` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x147143e` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x147143e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x1471447` | **MULTIEQUAL** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (ram, 0x4279e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x1471447` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1471447` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1471447` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1471447` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1471447` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1471447` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1471447` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1471447` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1471447` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1471447` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1471447` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x1471447` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1471447` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x1471447` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1471447` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x1471450` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4279e0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x1471452` | **CBRANCH** | `` | `(ram, 0x1471691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x1471458` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4279e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x147145a` | **CBRANCH** | `` | `(ram, 0x1471691, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x1471460` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x4279e0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x1471462` | **CBRANCH** | `` | `(ram, 0x14716be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x1471468` | **COPY** | `(unique, 0x10000306, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x147146b` | **COPY** | `(unique, 0x10000303, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x147146e` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x1471471` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x1471474` | **CBRANCH** | `` | `(ram, 0x147147f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x147147c` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0xe80096f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x147147f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 166 | `0x147147f` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x1471482` | **CBRANCH** | `` | `(ram, 0x147148c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x1471484` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x1471486` | **CBRANCH** | `` | `(ram, 0x1471535, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x147148c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (stack, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x147148f` | **CBRANCH** | `` | `(ram, 0x1471498, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x147149a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1, 4), (unique, 0x100004e3, 4)` | Signed integer less-than (<) |
| 173 | `0x147149a` | **CBRANCH** | `` | `(ram, 0x147173d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 174 | `0x147149a` | **CAST** | `(unique, 0x100004e3, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x14714a3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x100004e7, 4)` | Signed integer less-than (<) |
| 176 | `0x14714a3` | **CBRANCH** | `` | `(ram, 0x14714ad, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x14714a3` | **CAST** | `(unique, 0x100004e7, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x14714b1` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100004eb, 4)` | Direct copy/assignment of a value |
| 179 | `0x14714b1` | **CAST** | `(unique, 0x100004eb, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x14714b4` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x14714ba, 4)` | Direct copy/assignment of a value |
| 181 | `0x14714b4` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x858b5015, 4)` | Indirect (virtual/computed) function call |
| 182 | `0x14714b4` | **INDIRECT** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14714b4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x14714b4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x14714b4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x14714b4` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14714b4` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14714b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x14714b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x14714b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x14714b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14714b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x14714b4` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x14714b4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x14714b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x14714b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x14714b4` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x14714b4` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x14714ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x14714bc` | **CBRANCH** | `` | `(ram, 0x14716be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x14714c5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004ef, 4)` | Signed integer less-than (<) |
| 202 | `0x14714c5` | **CBRANCH** | `` | `(ram, 0x14714f2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x14714c5` | **CAST** | `(unique, 0x100004ef, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x14714c7` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 205 | `0x14714ca` | **CBRANCH** | `` | `(ram, 0x14714a5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x14714cc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x14714cf` | **INT_EQUAL** | `(unique, 0x1000040f, 1)` | `(unique, 0x10000411, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x14714d3` | **CBRANCH** | `` | `(ram, 0x14714a5, 1), (unique, 0x1000040f, 1)` | Conditional branch based on boolean condition |
| 209 | `0x14714d3` | **MULTIEQUAL** | `(unique, 0x1000040b, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x14714d3` | **MULTIEQUAL** | `(unique, 0x10000411, 1)` | `(stack, 0xffffffffffffffd2, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x14714d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000040b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 212 | `0x14714d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 213 | `0x14714d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x14714da` | **CBRANCH** | `` | `(ram, 0x14714a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x14714df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004f3, 4)` | Load value from memory address |
| 216 | `0x14714df` | **CAST** | `(unique, 0x100004f3, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x14714e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000040b, 4)` | Load value from memory address |
| 218 | `0x14714e1` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 219 | `0x14714e3` | **CBRANCH** | `` | `(ram, 0x14714e9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x14714e7` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 221 | `0x14714e7` | **CBRANCH** | `` | `(ram, 0x1471491, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x14714e9` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000040b, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x14714eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 224 | `0x14714f5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004f7, 4)` | Signed integer less-than (<) |
| 225 | `0x14714f5` | **CBRANCH** | `` | `(ram, 0x1471535, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 226 | `0x14714f5` | **CAST** | `(unique, 0x100004f7, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x14714f7` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 228 | `0x14714fa` | **CBRANCH** | `` | `(ram, 0x147173d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x1471500` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 230 | `0x1471503` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 231 | `0x1471507` | **CBRANCH** | `` | `(ram, 0x147173d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x147150d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 233 | `0x147150d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x147150d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x1471510` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x1471512` | **CBRANCH** | `` | `(ram, 0x147173d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x147151b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004fb, 4)` | Load value from memory address |
| 238 | `0x147151b` | **CAST** | `(unique, 0x100004fb, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x147151d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 240 | `0x147151d` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 241 | `0x147151f` | **CBRANCH** | `` | `(ram, 0x1471529, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x1471523` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 243 | `0x1471523` | **CBRANCH** | `` | `(ram, 0x1471491, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x1471529` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x147152b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 246 | `0x147152b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x147152e` | **CBRANCH** | `` | `(ram, 0x147150d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x1471535` | **MULTIEQUAL** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (ram, 0x4279e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x1471535` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x1471535` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x1471535` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x1471535` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x1471535` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x1471535` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x1471535` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x1471535` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x1471535` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x1471535` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x1471536` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x1471537` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100004ff, 4)` | Direct copy/assignment of a value |
| 261 | `0x1471537` | **CAST** | `(unique, 0x100004ff, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x147153a` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000503, 4)` | Direct copy/assignment of a value |
| 263 | `0x147153a` | **CAST** | `(unique, 0x10000503, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x147153d` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x147153f` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000507, 4)` | Direct copy/assignment of a value |
| 266 | `0x147153f` | **CAST** | `(unique, 0x10000507, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x1471542` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x80f8e280, 4)` | Indirect (virtual/computed) function call |
| 268 | `0x1471542` | **INDIRECT** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1471542` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1471542` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1471542` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1471542` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1471542` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1471542` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1471542` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1471542` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x1471542` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x1471542` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x1471542` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1471542` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1471542` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1471542` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1471542` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1471542` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x147154d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 286 | `0x147154f` | **CBRANCH** | `` | `(ram, 0x14716be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x1471558` | **INT_MULT** | `(unique, 0x1000028a, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 288 | `0x147155b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000028a, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 289 | `0x147155e` | **INT_AND** | `(unique, 0x1000050b, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 290 | `0x147155e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x1471561` | **INT_2COMP** | `(unique, 0x10000152, 4)` | `(unique, 0x1000050f, 4)` | Two's complement negation (unary minus) |
| 292 | `0x1471561` | **PTRSUB** | `(unique, 0x1000031f, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 293 | `0x1471561` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(unique, 0x10000513, 4), (unique, 0x10000152, 4)` | Integer addition |
| 294 | `0x1471561` | **PTRSUB** | `(unique, 0x1000032b, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x1471561` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(unique, 0x1000051b, 4), (unique, 0x10000152, 4)` | Integer addition |
| 296 | `0x1471561` | **CAST** | `(unique, 0x1000050f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 297 | `0x1471561` | **CAST** | `(unique, 0x10000513, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| 298 | `0x1471561` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| 299 | `0x1471561` | **CAST** | `(unique, 0x1000051b, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| 300 | `0x1471561` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x1471566` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x147156e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x1471593` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (unique, 0x10000523, 4)` | Integer equality comparison (==) |
| 304 | `0x1471593` | **CAST** | `(unique, 0x10000523, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x1471595` | **CBRANCH** | `` | `(ram, 0x14715af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x1471597` | **INT_MULT** | `(unique, 0x100002ba, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 307 | `0x147159a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000527, 4), (unique, 0x10...` | Store value to memory address |
| 308 | `0x147159a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x147159a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x147159a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x147159a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x147159a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x147159a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x147159a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x147159a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x147159a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x147159a` | **PTRSUB** | `(unique, 0x1000033f, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 318 | `0x147159a` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000033f, 4), (unique, 0x10000152, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 319 | `0x147159a` | **PTRSUB** | `(unique, 0x1000034b, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 320 | `0x147159a` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000034b, 4), (unique, 0x10000152, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 321 | `0x147159a` | **CAST** | `(unique, 0x10000527, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x147159b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000052b, 4), (const, 0x147...` | Store value to memory address |
| 323 | `0x147159b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (unique, 0x10000064, 4)` | Direct function call |
| 324 | `0x147159b` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x1000052f, 4)` | Load value from memory address |
| 325 | `0x147159b` | **INDIRECT** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x147159b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x147159b` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x147159b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x147159b` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x147159b` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x147159b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x147159b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x147159b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x147159b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x147159b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x147159b` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x147159b` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x147159b` | **PTRSUB** | `(unique, 0x100003bb, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 352 | `0x147159b` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003bb, 4), (unique, 0x10000152, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 353 | `0x147159b` | **CAST** | `(unique, 0x1000052b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 354 | `0x147159b` | **CAST** | `(unique, 0x1000052f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x14715a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x14715a6` | **CBRANCH** | `` | `(ram, 0x14716be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x14715ac` | **COPY** | `(unique, 0x10000305, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x14715af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000533, 4), (register, 0x...` | Store value to memory address |
| 359 | `0x14715af` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x14715af` | **MULTIEQUAL** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (ram, 0x4279e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x14715af` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x14715af` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x14715af` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x14715af` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x14715af` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x14715af` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x14715af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x14715af` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x14715af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x14715af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x14715af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x14715af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x14715af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x14715af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x14715af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x14715af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x14715af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x14715af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x14715af` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x14715af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x14715af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x14715af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x14715af` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x14715af` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x14715af` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x14715af` | **MULTIEQUAL** | `(unique, 0x10000304, 1)` | `(unique, 0x10000306, 1), (unique, 0x10000305, 1)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x14715af` | **PTRSUB** | `(unique, 0x100003c7, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 388 | `0x14715af` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003c7, 4), (unique, 0x10000152, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 389 | `0x14715af` | **CAST** | `(unique, 0x10000533, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x14715b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000537, 4), (register, 0x...` | Store value to memory address |
| 391 | `0x14715b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x14715b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x14715b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x14715b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x14715b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x14715b0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x14715b0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x14715b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x14715b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x14715b0` | **PTRSUB** | `(unique, 0x100003d3, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 401 | `0x14715b0` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003d3, 4), (unique, 0x10000152, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 402 | `0x14715b0` | **CAST** | `(unique, 0x10000537, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x14715b1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x10, 4)` | Store value to memory address |
| 404 | `0x14715b1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x14715b1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x14715b1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x14715b1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x14715b1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x14715b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x14715b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x14715b1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x14715b1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x14715b1` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x10000152, 4), (const, 0x10, 4)` | Integer addition |
| 414 | `0x14715b1` | **PTRSUB** | `(unique, 0x1000041d, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 415 | `0x14715b1` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(unique, 0x1000053b, 4), (unique, 0x10000419, 4)` | Integer addition |
| 416 | `0x14715b1` | **CAST** | `(unique, 0x1000053b, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| 417 | `0x14715b1` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x14715b4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xc, 4)` | Store value to memory address |
| 419 | `0x14715b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x14715b4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x14715b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x14715b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x14715b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x14715b4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x14715b4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x14715b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x14715b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x14715b4` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x10000152, 4), (const, 0xc, 4)` | Integer addition |
| 429 | `0x14715b4` | **PTRSUB** | `(unique, 0x1000042d, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 430 | `0x14715b4` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(unique, 0x10000543, 4), (unique, 0x10000429, 4)` | Integer addition |
| 431 | `0x14715b4` | **CAST** | `(unique, 0x10000543, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| 432 | `0x14715b4` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x14715b7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| 434 | `0x14715b7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x14715b7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x14715b7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x14715b7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x14715b7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x14715b7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x14715b7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x14715b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x14715b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x14715b7` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(unique, 0x10000152, 4), (const, 0x8, 4)` | Integer addition |
| 444 | `0x14715b7` | **PTRSUB** | `(unique, 0x1000043d, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 445 | `0x14715b7` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(unique, 0x1000054b, 4), (unique, 0x10000439, 4)` | Integer addition |
| 446 | `0x14715b7` | **CAST** | `(unique, 0x1000054b, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| 447 | `0x14715b7` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x14715b8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 449 | `0x14715b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x14715b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x14715b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x14715b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x14715b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x14715b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x14715b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x14715b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x14715b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x14715b8` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(unique, 0x10000152, 4), (const, 0x4, 4)` | Integer addition |
| 459 | `0x14715b8` | **PTRSUB** | `(unique, 0x1000044d, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x14715b8` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x10000553, 4), (unique, 0x10000449, 4)` | Integer addition |
| 461 | `0x14715b8` | **CAST** | `(unique, 0x10000553, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| 462 | `0x14715b8` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x14715bb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x14715c1...` | Store value to memory address |
| 464 | `0x14715bb` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x80f8e280, 4)` | Indirect (virtual/computed) function call |
| 465 | `0x14715bb` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x14715bb` | **INDIRECT** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x14715bb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x14715bb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x14715bb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x14715bb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x14715bb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x14715bb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x14715bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x14715bb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x14715bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x14715bb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x14715bb` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x14715bb` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x14715bb` | **PTRSUB** | `(unique, 0x1000037b, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 493 | `0x14715bb` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(unique, 0x1000055b, 4), (unique, 0x10000152, 4)` | Integer addition |
| 494 | `0x14715bb` | **PTRSUB** | `(unique, 0x10000387, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 495 | `0x14715bb` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(unique, 0x10000563, 4), (unique, 0x10000152, 4)` | Integer addition |
| 496 | `0x14715bb` | **CAST** | `(unique, 0x1000055b, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| 497 | `0x14715bb` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| 498 | `0x14715bb` | **CAST** | `(unique, 0x10000563, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| 499 | `0x14715bb` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x14715c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 501 | `0x14715c3` | **CBRANCH** | `` | `(ram, 0x147167a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 502 | `0x14715c3` | **COPY** | `(unique, 0x10000467, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 503 | `0x14715c9` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 504 | `0x14715c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000056b, 4), (const, 0x0, 4)` | Store value to memory address |
| 505 | `0x14715c9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x14715c9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x14715c9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x14715c9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x14715c9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x14715c9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x14715c9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x14715c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x14715c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x14715c9` | **CAST** | `(unique, 0x1000056b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x14715cb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 516 | `0x14715cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000056f, 4), (const, 0x0, 4)` | Store value to memory address |
| 517 | `0x14715cb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x14715cb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x14715cb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x14715cb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x14715cb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x14715cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x14715cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x14715cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x14715cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x14715cb` | **CAST** | `(unique, 0x1000056f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x14715cd` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 528 | `0x14715cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000573, 4), (stack, 0x18, 4)` | Store value to memory address |
| 529 | `0x14715cd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x14715cd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x14715cd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x14715cd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x14715cd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x14715cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x14715cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x14715cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x14715cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x14715cd` | **CAST** | `(unique, 0x10000573, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 539 | `0x14715d0` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 540 | `0x14715d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000577, 4), (stack, 0x14, 4)` | Store value to memory address |
| 541 | `0x14715d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x14715d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x14715d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x14715d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x14715d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x14715d0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x14715d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x14715d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x14715d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x14715d0` | **CAST** | `(unique, 0x10000577, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x14715d3` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 552 | `0x14715d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057b, 4), (const, 0x9, 4)` | Store value to memory address |
| 553 | `0x14715d3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x14715d3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x14715d3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x14715d3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x14715d3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x14715d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x14715d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x14715d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x14715d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x14715d3` | **CAST** | `(unique, 0x1000057b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x14715d5` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 564 | `0x14715d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057f, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 565 | `0x14715d5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x14715d5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x14715d5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x14715d5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x14715d5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x14715d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x14715d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x14715d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x14715d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x14715d5` | **CAST** | `(unique, 0x1000057f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x14715d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000583, 4), (const, 0x147...` | Store value to memory address |
| 576 | `0x14715d8` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x80f8e280, 4)` | Indirect (virtual/computed) function call |
| 577 | `0x14715d8` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x14715d8` | **INDIRECT** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x14715d8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x14715d8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x14715d8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x14715d8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x14715d8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x14715d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x14715d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x14715d8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x14715d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x14715d8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x14715d8` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 603 | `0x14715d8` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 604 | `0x14715d8` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x14715d8` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x14715d8` | **CAST** | `(unique, 0x10000583, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x14715e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 608 | `0x14715e5` | **CBRANCH** | `` | `(ram, 0x147167a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 609 | `0x14715e5` | **COPY** | `(unique, 0x1000046b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x14715f2` | **INT_MULT** | `(unique, 0x1000028e, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 611 | `0x14715f5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000028e, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 612 | `0x14715f8` | **INT_AND** | `(unique, 0x10000587, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 613 | `0x14715f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x14715fb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 615 | `0x14715fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000058b, 4), (const, 0x147...` | Store value to memory address |
| 616 | `0x14715fb` | **INT_2COMP** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000058f, 4)` | Two's complement negation (unary minus) |
| 617 | `0x14715fb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x14715fb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x14715fb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x14715fb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x14715fb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x14715fb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x14715fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x14715fb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001a2, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 625 | `0x14715fb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001a2, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 626 | `0x14715fb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001a2, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 627 | `0x14715fb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001a2, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 628 | `0x14715fb` | **CAST** | `(unique, 0x1000058b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 629 | `0x14715fb` | **CAST** | `(unique, 0x1000058f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x1471608` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x1471626` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 632 | `0x1471628` | **CBRANCH** | `` | `(ram, 0x1471641, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 633 | `0x1471628` | **COPY** | `(unique, 0x10000493, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x147162a` | **INT_MULT** | `(unique, 0x100002be, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 635 | `0x147162e` | **COPY** | `(ram, 0xfffffff8, 4)` | `(const, 0x1471633, 4)` | Direct copy/assignment of a value |
| 636 | `0x147162e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1469bb8, 8), (unique, 0x100002be, 4)` | Direct function call |
| 637 | `0x147162e` | **INDIRECT** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x147162e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x147162e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x147162e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x147162e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x147162e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x147162e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x147162e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x147162e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x147162e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x147162e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x147162e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x147162e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x147162e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x147162e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x147162e` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x147162e` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(unique, 0x100002be, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x1471636` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 655 | `0x1471638` | **CBRANCH** | `` | `(ram, 0x147167a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 656 | `0x147163a` | **COPY** | `(unique, 0x10000302, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 657 | `0x147163a` | **COPY** | `(unique, 0x10000497, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x1471641` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000038f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 659 | `0x1471641` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000593, 4), (register, 0x...` | Store value to memory address |
| 660 | `0x1471641` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x1471641` | **MULTIEQUAL** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (ram, 0x4279e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x1471641` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x1471641` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x1471641` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x1471641` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x1471641` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x1471641` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x1471641` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x1471641` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x1471641` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x1471641` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1471641` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x1471641` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x1471641` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x1471641` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x1471641` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x1471641` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x1471641` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x1471641` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1471641` | **MULTIEQUAL** | `(unique, 0x1000049b, 4)` | `(unique, 0x10000493, 4), (unique, 0x10000497, 4)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x1471641` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1471641` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x1471641` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x1471641` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x1471641` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x1471641` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x1471641` | **MULTIEQUAL** | `(unique, 0x10000301, 1)` | `(unique, 0x10000303, 1), (unique, 0x10000302, 1)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x1471641` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x100001a2, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 689 | `0x1471641` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000049b, 4)` | Direct copy/assignment of a value |
| 690 | `0x1471641` | **CAST** | `(unique, 0x10000593, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x1471642` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000393, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 692 | `0x1471642` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000597, 4), (register, 0x...` | Store value to memory address |
| 693 | `0x1471642` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x1471642` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x1471642` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x1471642` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1471642` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1471642` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x1471642` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x1471642` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x1471642` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x1471642` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(unique, 0x100001a2, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 703 | `0x1471642` | **CAST** | `(unique, 0x10000597, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x1471643` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000397, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 705 | `0x1471643` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000059b, 4), (stack, 0x18, 4)` | Store value to memory address |
| 706 | `0x1471643` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x1471643` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x1471643` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x1471643` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x1471643` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x1471643` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x1471643` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x1471643` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1471643` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x1471643` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x100001a2, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 716 | `0x1471643` | **CAST** | `(unique, 0x1000059b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x1471646` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000039b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 718 | `0x1471646` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000059f, 4), (stack, 0x14, 4)` | Store value to memory address |
| 719 | `0x1471646` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x1471646` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x1471646` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x1471646` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x1471646` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x1471646` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x1471646` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x1471646` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x1471646` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x1471646` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(unique, 0x100001a2, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 729 | `0x1471646` | **CAST** | `(unique, 0x1000059f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x1471649` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000039f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 731 | `0x1471649` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005a3, 4), (const, 0x1, 4)` | Store value to memory address |
| 732 | `0x1471649` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1471649` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x1471649` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x1471649` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x1471649` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x1471649` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x1471649` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x1471649` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x1471649` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x1471649` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(unique, 0x100001a2, 4), (const, 0xffffffec, 4)` | Integer addition |
| 742 | `0x1471649` | **CAST** | `(unique, 0x100005a3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x147164b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100003a3, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 744 | `0x147164b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005a7, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 745 | `0x147164b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x147164b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x147164b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x147164b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x147164b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x147164b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x147164b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x147164b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x147164b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x147164b` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(unique, 0x100001a2, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 755 | `0x147164b` | **CAST** | `(unique, 0x100005a7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x147164e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ab, 4), (const, 0x147...` | Store value to memory address |
| 757 | `0x147164e` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x80f8e280, 4)` | Indirect (virtual/computed) function call |
| 758 | `0x147164e` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x147164e` | **INDIRECT** | `(ram, 0x4279e0, 4)` | `(ram, 0x4279e0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x147164e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x147164e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x147164e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x147164e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x147164e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x147164e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x147164e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x147164e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x147164e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x147164e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x147164e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100003a7, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 784 | `0x147164e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100003ab, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 785 | `0x147164e` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x147164e` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x147164e` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(unique, 0x100001a2, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 788 | `0x147164e` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(unique, 0x100001a2, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 789 | `0x147164e` | **CAST** | `(unique, 0x100005ab, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x1471654` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 791 | `0x1471656` | **CBRANCH** | `` | `(ram, 0x147166d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 792 | `0x1471658` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 793 | `0x1471658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005af, 4), (register, 0x...` | Store value to memory address |
| 794 | `0x1471658` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x1471658` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x1471658` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x1471658` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x1471658` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x1471658` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x1471658` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x1471658` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x1471658` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)