_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `___crtCompareStringA`

> **Function:** `___crtCompareStringA` | **Entry:** `0x12ad5e0` | **Total ops:** 1727

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15577ea, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `_strncnt` | `0x12ad5c4` | — | [method.md](../strncnt_0x12ad5c4/method.md) | No |
| `?` | `(ram, 0x1557612, 4)` | — | — | Yes |
| `?` | `(ram, 0x15576ae, 4)` | — | — | Yes |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |
| `___ansicp` | `0x116379c` | — | [method.md](../ansicp_0x116379c/method.md) | No |
| `___convertcp` | `0x11637df` | — | [method.md](../convertcp_0x11637df/method.md) | No |
| `?` | `(ram, 0x15577e6, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| void * | void | — |
| byte * | byte | — |
| undefined * | undefined | — |
| typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct | — |
| undefined4 | undefined4 | — |
| typedef LPCWSTR WCHAR * | typedef LPCWSTR WCHAR | — |
| bool | bool | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| byte[14] | byte[14 | — |
| uint | uint | — |
| LPCSTR * | LPCSTR | — |
| int[5] | int[5 | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ad5e2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x154f2b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x12ad5e7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x12ad5ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12ad5f1` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12ad5f4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x12ad5f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422e14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x12ad5ff` | **CBRANCH** | `` | `(ram, 0x12ad633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x12ad607` | **PTRSUB** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4), (const, 0x1545fb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x12ad608` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x12ad609` | **PTRSUB** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4), (const, 0x1545fb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x12ad60a` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x12ad60b` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x12ad60c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15577ea, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x12ad60c` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x12ad60c` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x12ad60c` | **INDIRECT** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x12ad60c` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x12ad60c` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x12ad60c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x12ad60c` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x12ad60c` | **INDIRECT** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x12ad60c` | **INDIRECT** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x12ad60c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x12ad60c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x12ad60c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x12ad60c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x12ad60c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x12ad60c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x12ad60c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x12ad60c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x12ad60c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x12ad60c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x12ad60c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x1c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x12ad60c` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12ad60c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x12ad60c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x12ad60c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x12ad60c` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x12ad60c` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x12ad612` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x12ad614` | **CBRANCH** | `` | `(ram, 0x12ad61e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x12ad616` | **COPY** | `(ram, 0x1422e14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x12ad61c` | **BRANCH** | `` | `(ram, 0x12ad633, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x12ad61e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x12ad61e` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x12ad61e` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x12ad61e` | **INDIRECT** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x12ad61e` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x12ad61e` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12ad61e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x12ad61e` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x12ad61e` | **INDIRECT** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x12ad61e` | **INDIRECT** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x12ad61e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x12ad61e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x12ad61e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x12ad61e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x12ad61e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x12ad61e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x12ad61e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x12ad61e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x12ad61e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x12ad61e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x12ad61e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x12ad61e` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x12ad61e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x12ad61e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x12ad61e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x12ad61e` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x12ad61e` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x12ad624` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x12ad627` | **CBRANCH** | `` | `(ram, 0x12ad633, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x12ad629` | **COPY** | `(ram, 0x1422e14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x12ad633` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4), (ram, 0x1422868...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x12ad633` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x12ad633` | **MULTIEQUAL** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (ram, 0x1422e14, 4), (ram, 0x1422e14...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x12ad633` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4), (ram, 0x14cafb0...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x12ad633` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4), (ram, 0x1557612...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x12ad633` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x12ad633` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4), (ram, 0x15576ae...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x12ad633` | **MULTIEQUAL** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (ram, 0x15577e6, 4), (ram, 0x15577e6...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x12ad633` | **MULTIEQUAL** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (ram, 0x15577ea, 4), (ram, 0x15577ea...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffa0, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x12ad633` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x12ad633` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4), (ram, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x12ad633` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4), (ram, 0xfffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x12ad636` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004a3, 4)` | Signed integer less-than (<) |
| 98 | `0x12ad636` | **CBRANCH** | `` | `(ram, 0x12ad647, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x12ad636` | **CAST** | `(unique, 0x100004a3, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x12ad63e` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x12ad643, 4)` | Direct copy/assignment of a value |
| 101 | `0x12ad63e` | **CALL** | `(unique, 0x100004a7, 4)` | `(ram, 0x12ad5c4, 8), (stack, 0x10, 4), (stack, 0xffffffff...` | Direct function call |
| 102 | `0x12ad63e` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x12ad63e` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x12ad63e` | **INDIRECT** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x12ad63e` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x12ad63e` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x12ad63e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x12ad63e` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x12ad63e` | **INDIRECT** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x12ad63e` | **INDIRECT** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x12ad63e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x12ad63e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x12ad63e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x12ad63e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x12ad63e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x12ad63e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x12ad63e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x12ad63e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x12ad63e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x12ad63e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x12ad63e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x12ad63e` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x12ad63e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x12ad63e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x12ad63e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x12ad63e` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x12ad63e` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x12ad63e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x12ad647` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x12ad647` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x12ad647` | **MULTIEQUAL** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (ram, 0x1422e14, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x12ad647` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x12ad647` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x12ad647` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x12ad647` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x12ad647` | **MULTIEQUAL** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (ram, 0x15577e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x12ad647` | **MULTIEQUAL** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (ram, 0x15577ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x12ad647` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x12ad647` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x12ad647` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x12ad64c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004ab, 4)` | Signed integer less-than (<) |
| 155 | `0x12ad64c` | **CBRANCH** | `` | `(ram, 0x12ad65b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x12ad64c` | **CAST** | `(unique, 0x100004ab, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x12ad652` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x12ad657, 4)` | Direct copy/assignment of a value |
| 158 | `0x12ad652` | **CALL** | `(unique, 0x100004af, 4)` | `(ram, 0x12ad5c4, 8), (stack, 0x18, 4), (stack, 0xffffffff...` | Direct function call |
| 159 | `0x12ad652` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x12ad652` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x12ad652` | **INDIRECT** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x12ad652` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x12ad652` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x12ad652` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x12ad652` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x12ad652` | **INDIRECT** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x12ad652` | **INDIRECT** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x12ad652` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x12ad652` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x12ad652` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x12ad652` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x12ad652` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x12ad652` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x12ad652` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x12ad652` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x12ad652` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x12ad652` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x12ad652` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x12ad652` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x12ad652` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x12ad652` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x12ad652` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x12ad652` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x12ad652` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x12ad65b` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x12ad65b` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x12ad65b` | **MULTIEQUAL** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (ram, 0x1422e14, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x12ad65b` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x12ad65b` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x12ad65b` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x12ad65b` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x12ad65b` | **MULTIEQUAL** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (ram, 0x15577e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x12ad65b` | **MULTIEQUAL** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (ram, 0x15577ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x12ad65b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x12ad65b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x12ad65b` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x12ad65b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x12ad65b` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x12ad65b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x12ad65b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x12ad65b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x12ad65b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x12ad65b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x12ad65b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x12ad65b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x12ad65b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x12ad65b` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x12ad65b` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x12ad664` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422e14, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x12ad666` | **CBRANCH** | `` | `(ram, 0x12ad8a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x12ad66c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422e14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x12ad66e` | **CBRANCH** | `` | `(ram, 0x12ad8a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x12ad674` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422e14, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x12ad676` | **CBRANCH** | `` | `(ram, 0x12ad8d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x12ad67c` | **COPY** | `(unique, 0x10000306, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x12ad67f` | **COPY** | `(unique, 0x10000303, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x12ad682` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x12ad685` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x12ad688` | **CBRANCH** | `` | `(ram, 0x12ad693, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x12ad690` | **COPY** | `(stack, 0x1c, 4)` | `(unique, 0x100004e7, 4)` | Direct copy/assignment of a value |
| 221 | `0x12ad690` | **CAST** | `(unique, 0x100004e7, 4)` | `(ram, 0x1422878, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x12ad693` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 223 | `0x12ad693` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x12ad696` | **CBRANCH** | `` | `(ram, 0x12ad6a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x12ad698` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x12ad69a` | **CBRANCH** | `` | `(ram, 0x12ad749, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x12ad6a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (stack, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x12ad6a3` | **CBRANCH** | `` | `(ram, 0x12ad6ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x12ad6ae` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x1, 4), (unique, 0x100004eb, 4)` | Signed integer less-than (<) |
| 230 | `0x12ad6ae` | **CBRANCH** | `` | `(ram, 0x12ad951, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 231 | `0x12ad6ae` | **CAST** | `(unique, 0x100004eb, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x12ad6b7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x100004ef, 4)` | Signed integer less-than (<) |
| 233 | `0x12ad6b7` | **CBRANCH** | `` | `(ram, 0x12ad6c1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x12ad6b7` | **CAST** | `(unique, 0x100004ef, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x12ad6c5` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100004f3, 4)` | Direct copy/assignment of a value |
| 236 | `0x12ad6c5` | **CAST** | `(unique, 0x100004f3, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x12ad6c8` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x12ad6ce, 4)` | Direct copy/assignment of a value |
| 238 | `0x12ad6c8` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557612, 4)` | Indirect (virtual/computed) function call |
| 239 | `0x12ad6c8` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x12ad6c8` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x12ad6c8` | **INDIRECT** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x12ad6c8` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x12ad6c8` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x12ad6c8` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x12ad6c8` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x12ad6c8` | **INDIRECT** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x12ad6c8` | **INDIRECT** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x12ad6c8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x12ad6c8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x12ad6c8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x12ad6c8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x12ad6c8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x12ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x12ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x12ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x12ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x12ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x12ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffffd2, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x12ad6c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x12ad6c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x12ad6c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x12ad6c8` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x12ad6c8` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x12ad6ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x12ad6d0` | **CBRANCH** | `` | `(ram, 0x12ad8d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x12ad6d9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004f7, 4)` | Signed integer less-than (<) |
| 267 | `0x12ad6d9` | **CBRANCH** | `` | `(ram, 0x12ad706, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 268 | `0x12ad6d9` | **CAST** | `(unique, 0x100004f7, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x12ad6db` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 270 | `0x12ad6de` | **CBRANCH** | `` | `(ram, 0x12ad6b9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x12ad6e0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 272 | `0x12ad6e3` | **INT_EQUAL** | `(unique, 0x1000040f, 1)` | `(unique, 0x10000411, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x12ad6e7` | **CBRANCH** | `` | `(ram, 0x12ad6b9, 1), (unique, 0x1000040f, 1)` | Conditional branch based on boolean condition |
| 274 | `0x12ad6e7` | **MULTIEQUAL** | `(unique, 0x1000040b, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x12ad6e7` | **MULTIEQUAL** | `(unique, 0x10000411, 1)` | `(stack, 0xffffffffffffffd2, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x12ad6e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000040b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 277 | `0x12ad6e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 278 | `0x12ad6ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x12ad6ee` | **CBRANCH** | `` | `(ram, 0x12ad6b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x12ad6f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004fb, 4)` | Load value from memory address |
| 281 | `0x12ad6f3` | **CAST** | `(unique, 0x100004fb, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x12ad6f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000040b, 4)` | Load value from memory address |
| 283 | `0x12ad6f5` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 284 | `0x12ad6f7` | **CBRANCH** | `` | `(ram, 0x12ad6fd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x12ad6fb` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 286 | `0x12ad6fb` | **CBRANCH** | `` | `(ram, 0x12ad6a5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x12ad6fd` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000040b, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x12ad6ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 289 | `0x12ad709` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004ff, 4)` | Signed integer less-than (<) |
| 290 | `0x12ad709` | **CBRANCH** | `` | `(ram, 0x12ad749, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 291 | `0x12ad709` | **CAST** | `(unique, 0x100004ff, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x12ad70b` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 293 | `0x12ad70e` | **CBRANCH** | `` | `(ram, 0x12ad951, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x12ad714` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x12ad717` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 296 | `0x12ad71b` | **CBRANCH** | `` | `(ram, 0x12ad951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x12ad721` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 298 | `0x12ad721` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x12ad721` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 300 | `0x12ad724` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 301 | `0x12ad726` | **CBRANCH** | `` | `(ram, 0x12ad951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x12ad72f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000503, 4)` | Load value from memory address |
| 303 | `0x12ad72f` | **CAST** | `(unique, 0x10000503, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x12ad731` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 305 | `0x12ad731` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 306 | `0x12ad733` | **CBRANCH** | `` | `(ram, 0x12ad73d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x12ad737` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 308 | `0x12ad737` | **CBRANCH** | `` | `(ram, 0x12ad6a5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x12ad73d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x12ad73f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 311 | `0x12ad73f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x12ad742` | **CBRANCH** | `` | `(ram, 0x12ad721, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x12ad749` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x12ad749` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x12ad749` | **MULTIEQUAL** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (ram, 0x1422e14, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x12ad749` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x12ad749` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x12ad749` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x12ad749` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x12ad749` | **MULTIEQUAL** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (ram, 0x15577e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x12ad749` | **MULTIEQUAL** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (ram, 0x15577ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x12ad749` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x12ad749` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x12ad749` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x12ad749` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x12ad749` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x12ad749` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x12ad749` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x12ad749` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x12ad749` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x12ad749` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x12ad74a` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x12ad74b` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000507, 4)` | Direct copy/assignment of a value |
| 334 | `0x12ad74b` | **CAST** | `(unique, 0x10000507, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x12ad74e` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000050b, 4)` | Direct copy/assignment of a value |
| 336 | `0x12ad74e` | **CAST** | `(unique, 0x1000050b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x12ad751` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x12ad753` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000050f, 4)` | Direct copy/assignment of a value |
| 339 | `0x12ad753` | **CAST** | `(unique, 0x1000050f, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x12ad756` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ae, 4)` | Indirect (virtual/computed) function call |
| 341 | `0x12ad756` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x12ad756` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x12ad756` | **INDIRECT** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x12ad756` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x12ad756` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x12ad756` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x12ad756` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x12ad756` | **INDIRECT** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x12ad756` | **INDIRECT** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x12ad756` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x12ad756` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x12ad756` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x12ad756` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x12ad756` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x12ad756` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x12ad756` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x12ad756` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x12ad756` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x12ad756` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x12ad756` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x12ad756` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x12ad756` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x12ad756` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x12ad756` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x12ad756` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 366 | `0x12ad761` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 367 | `0x12ad763` | **CBRANCH** | `` | `(ram, 0x12ad8d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x12ad76c` | **INT_MULT** | `(unique, 0x1000028a, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 369 | `0x12ad76f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000028a, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 370 | `0x12ad772` | **INT_AND** | `(unique, 0x10000513, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 371 | `0x12ad772` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x12ad775` | **INT_2COMP** | `(unique, 0x10000152, 4)` | `(unique, 0x10000517, 4)` | Two's complement negation (unary minus) |
| 373 | `0x12ad775` | **PTRSUB** | `(unique, 0x1000031f, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x12ad775` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(unique, 0x1000051b, 4), (unique, 0x10000152, 4)` | Integer addition |
| 375 | `0x12ad775` | **PTRSUB** | `(unique, 0x1000032b, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 376 | `0x12ad775` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(unique, 0x10000523, 4), (unique, 0x10000152, 4)` | Integer addition |
| 377 | `0x12ad775` | **CAST** | `(unique, 0x10000517, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 378 | `0x12ad775` | **CAST** | `(unique, 0x1000051b, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| 379 | `0x12ad775` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| 380 | `0x12ad775` | **CAST** | `(unique, 0x10000523, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| 381 | `0x12ad775` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x12ad77a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x12ad782` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x12ad7a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (unique, 0x1000052b, 4)` | Integer equality comparison (==) |
| 385 | `0x12ad7a7` | **CAST** | `(unique, 0x1000052b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x12ad7a9` | **CBRANCH** | `` | `(ram, 0x12ad7c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x12ad7ab` | **INT_MULT** | `(unique, 0x100002ba, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 388 | `0x12ad7ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000052f, 4), (unique, 0x10...` | Store value to memory address |
| 389 | `0x12ad7ae` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x12ad7ae` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x12ad7ae` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x12ad7ae` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x12ad7ae` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x12ad7ae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x12ad7ae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x12ad7ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x12ad7ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x12ad7ae` | **PTRSUB** | `(unique, 0x1000033f, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 399 | `0x12ad7ae` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000033f, 4), (unique, 0x10000152, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 400 | `0x12ad7ae` | **PTRSUB** | `(unique, 0x1000034b, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 401 | `0x12ad7ae` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000034b, 4), (unique, 0x10000152, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 402 | `0x12ad7ae` | **CAST** | `(unique, 0x1000052f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x12ad7af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000533, 4), (const, 0x12a...` | Store value to memory address |
| 404 | `0x12ad7af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (unique, 0x10000064, 4)` | Direct function call |
| 405 | `0x12ad7af` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x10000537, 4)` | Load value from memory address |
| 406 | `0x12ad7af` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x12ad7af` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x12ad7af` | **INDIRECT** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x12ad7af` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x12ad7af` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x12ad7af` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x12ad7af` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x12ad7af` | **INDIRECT** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x12ad7af` | **INDIRECT** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x12ad7af` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x12ad7af` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x12ad7af` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x12ad7af` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x12ad7af` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x12ad7af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x12ad7af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x12ad7af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x12ad7af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x12ad7af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x12ad7af` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x12ad7af` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x12ad7af` | **PTRSUB** | `(unique, 0x100003bb, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 441 | `0x12ad7af` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003bb, 4), (unique, 0x10000152, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 442 | `0x12ad7af` | **CAST** | `(unique, 0x10000533, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 443 | `0x12ad7af` | **CAST** | `(unique, 0x10000537, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x12ad7b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 445 | `0x12ad7ba` | **CBRANCH** | `` | `(ram, 0x12ad8d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 446 | `0x12ad7c0` | **COPY** | `(unique, 0x10000305, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 447 | `0x12ad7c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000053b, 4), (register, 0x...` | Store value to memory address |
| 448 | `0x12ad7c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x12ad7c3` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x12ad7c3` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x12ad7c3` | **MULTIEQUAL** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (ram, 0x1422e14, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x12ad7c3` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x12ad7c3` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x12ad7c3` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x12ad7c3` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x12ad7c3` | **MULTIEQUAL** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (ram, 0x15577e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x12ad7c3` | **MULTIEQUAL** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (ram, 0x15577ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x12ad7c3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x12ad7c3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x12ad7c3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x12ad7c3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x12ad7c3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x12ad7c3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x12ad7c3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x12ad7c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x12ad7c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x12ad7c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x12ad7c3` | **MULTIEQUAL** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (ram, 0xfffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x12ad7c3` | **MULTIEQUAL** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (ram, 0xfffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x12ad7c3` | **MULTIEQUAL** | `(unique, 0x10000304, 1)` | `(unique, 0x10000306, 1), (unique, 0x10000305, 1)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x12ad7c3` | **PTRSUB** | `(unique, 0x100003c7, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 485 | `0x12ad7c3` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003c7, 4), (unique, 0x10000152, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 486 | `0x12ad7c3` | **CAST** | `(unique, 0x1000053b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x12ad7c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000053f, 4), (register, 0x...` | Store value to memory address |
| 488 | `0x12ad7c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x12ad7c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x12ad7c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x12ad7c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x12ad7c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x12ad7c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x12ad7c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x12ad7c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x12ad7c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x12ad7c4` | **PTRSUB** | `(unique, 0x100003d3, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 498 | `0x12ad7c4` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003d3, 4), (unique, 0x10000152, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 499 | `0x12ad7c4` | **CAST** | `(unique, 0x1000053f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x12ad7c5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x10, 4)` | Store value to memory address |
| 501 | `0x12ad7c5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x12ad7c5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x12ad7c5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x12ad7c5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x12ad7c5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x12ad7c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x12ad7c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x12ad7c5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x12ad7c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x12ad7c5` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x10000152, 4), (const, 0x10, 4)` | Integer addition |
| 511 | `0x12ad7c5` | **PTRSUB** | `(unique, 0x1000041d, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 512 | `0x12ad7c5` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(unique, 0x10000543, 4), (unique, 0x10000419, 4)` | Integer addition |
| 513 | `0x12ad7c5` | **CAST** | `(unique, 0x10000543, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| 514 | `0x12ad7c5` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x12ad7c8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xc, 4)` | Store value to memory address |
| 516 | `0x12ad7c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x12ad7c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x12ad7c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x12ad7c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x12ad7c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x12ad7c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x12ad7c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x12ad7c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x12ad7c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x12ad7c8` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x10000152, 4), (const, 0xc, 4)` | Integer addition |
| 526 | `0x12ad7c8` | **PTRSUB** | `(unique, 0x1000042d, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 527 | `0x12ad7c8` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(unique, 0x1000054b, 4), (unique, 0x10000429, 4)` | Integer addition |
| 528 | `0x12ad7c8` | **CAST** | `(unique, 0x1000054b, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| 529 | `0x12ad7c8` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x12ad7cb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| 531 | `0x12ad7cb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x12ad7cb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x12ad7cb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x12ad7cb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x12ad7cb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x12ad7cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x12ad7cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x12ad7cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x12ad7cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x12ad7cb` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(unique, 0x10000152, 4), (const, 0x8, 4)` | Integer addition |
| 541 | `0x12ad7cb` | **PTRSUB** | `(unique, 0x1000043d, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 542 | `0x12ad7cb` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x10000553, 4), (unique, 0x10000439, 4)` | Integer addition |
| 543 | `0x12ad7cb` | **CAST** | `(unique, 0x10000553, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| 544 | `0x12ad7cb` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x12ad7cc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 546 | `0x12ad7cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x12ad7cc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x12ad7cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x12ad7cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x12ad7cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x12ad7cc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x12ad7cc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x12ad7cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x12ad7cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x12ad7cc` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(unique, 0x10000152, 4), (const, 0x4, 4)` | Integer addition |
| 556 | `0x12ad7cc` | **PTRSUB** | `(unique, 0x1000044d, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 557 | `0x12ad7cc` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(unique, 0x1000055b, 4), (unique, 0x10000449, 4)` | Integer addition |
| 558 | `0x12ad7cc` | **CAST** | `(unique, 0x1000055b, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| 559 | `0x12ad7cc` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x12ad7cf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x12ad7d5...` | Store value to memory address |
| 561 | `0x12ad7cf` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ae, 4)` | Indirect (virtual/computed) function call |
| 562 | `0x12ad7cf` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x12ad7cf` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x12ad7cf` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x12ad7cf` | **INDIRECT** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x12ad7cf` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x12ad7cf` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x12ad7cf` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x12ad7cf` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x12ad7cf` | **INDIRECT** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x12ad7cf` | **INDIRECT** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x12ad7cf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x12ad7cf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x12ad7cf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x12ad7cf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x12ad7cf` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x12ad7cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x12ad7cf` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x12ad7cf` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x12ad7cf` | **PTRSUB** | `(unique, 0x1000037b, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 598 | `0x12ad7cf` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(unique, 0x10000563, 4), (unique, 0x10000152, 4)` | Integer addition |
| 599 | `0x12ad7cf` | **PTRSUB** | `(unique, 0x10000387, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| 600 | `0x12ad7cf` | **INT_ADD** | `(unique, 0x1000056f, 4)` | `(unique, 0x1000056b, 4), (unique, 0x10000152, 4)` | Integer addition |
| 601 | `0x12ad7cf` | **CAST** | `(unique, 0x10000563, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| 602 | `0x12ad7cf` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| 603 | `0x12ad7cf` | **CAST** | `(unique, 0x1000056b, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| 604 | `0x12ad7cf` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000056f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x12ad7d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 606 | `0x12ad7d7` | **CBRANCH** | `` | `(ram, 0x12ad88e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 607 | `0x12ad7d7` | **COPY** | `(unique, 0x1000046b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x12ad7dd` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 609 | `0x12ad7dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000573, 4), (const, 0x0, 4)` | Store value to memory address |
| 610 | `0x12ad7dd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x12ad7dd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x12ad7dd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x12ad7dd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x12ad7dd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x12ad7dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x12ad7dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x12ad7dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x12ad7dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x12ad7dd` | **CAST** | `(unique, 0x10000573, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x12ad7df` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 621 | `0x12ad7df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000577, 4), (const, 0x0, 4)` | Store value to memory address |
| 622 | `0x12ad7df` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x12ad7df` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x12ad7df` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x12ad7df` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x12ad7df` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x12ad7df` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x12ad7df` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x12ad7df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x12ad7df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x12ad7df` | **CAST** | `(unique, 0x10000577, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x12ad7e1` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 633 | `0x12ad7e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057b, 4), (stack, 0x18, 4)` | Store value to memory address |
| 634 | `0x12ad7e1` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x12ad7e1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x12ad7e1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x12ad7e1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x12ad7e1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x12ad7e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x12ad7e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x12ad7e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x12ad7e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x12ad7e1` | **CAST** | `(unique, 0x1000057b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x12ad7e4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 645 | `0x12ad7e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057f, 4), (stack, 0x14, 4)` | Store value to memory address |
| 646 | `0x12ad7e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x12ad7e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x12ad7e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x12ad7e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x12ad7e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x12ad7e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x12ad7e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x12ad7e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x12ad7e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x12ad7e4` | **CAST** | `(unique, 0x1000057f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x12ad7e7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 657 | `0x12ad7e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000583, 4), (const, 0x9, 4)` | Store value to memory address |
| 658 | `0x12ad7e7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x12ad7e7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x12ad7e7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x12ad7e7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x12ad7e7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x12ad7e7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x12ad7e7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x12ad7e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x12ad7e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x12ad7e7` | **CAST** | `(unique, 0x10000583, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x12ad7e9` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 669 | `0x12ad7e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000587, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 670 | `0x12ad7e9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x12ad7e9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x12ad7e9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x12ad7e9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x12ad7e9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x12ad7e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x12ad7e9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x12ad7e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x12ad7e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x12ad7e9` | **CAST** | `(unique, 0x10000587, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x12ad7ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000058b, 4), (const, 0x12a...` | Store value to memory address |
| 681 | `0x12ad7ec` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ae, 4)` | Indirect (virtual/computed) function call |
| 682 | `0x12ad7ec` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x12ad7ec` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x12ad7ec` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x12ad7ec` | **INDIRECT** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x12ad7ec` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x12ad7ec` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x12ad7ec` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x12ad7ec` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x12ad7ec` | **INDIRECT** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x12ad7ec` | **INDIRECT** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x12ad7ec` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x12ad7ec` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x12ad7ec` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x12ad7ec` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x12ad7ec` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x12ad7ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x12ad7ec` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 716 | `0x12ad7ec` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 717 | `0x12ad7ec` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x12ad7ec` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(ram, 0xfffffffc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x12ad7ec` | **CAST** | `(unique, 0x1000058b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x12ad7f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 721 | `0x12ad7f9` | **CBRANCH** | `` | `(ram, 0x12ad88e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 722 | `0x12ad7f9` | **COPY** | `(unique, 0x1000046f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 723 | `0x12ad806` | **INT_MULT** | `(unique, 0x1000028e, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 724 | `0x12ad809` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000028e, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 725 | `0x12ad80c` | **INT_AND** | `(unique, 0x1000058f, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 726 | `0x12ad80c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000058f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x12ad80f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 728 | `0x12ad80f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000593, 4), (const, 0x12a...` | Store value to memory address |
| 729 | `0x12ad80f` | **INT_2COMP** | `(unique, 0x100001a2, 4)` | `(unique, 0x10000597, 4)` | Two's complement negation (unary minus) |
| 730 | `0x12ad80f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x12ad80f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x12ad80f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x12ad80f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x12ad80f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x12ad80f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x12ad80f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x12ad80f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001a2, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 738 | `0x12ad80f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001a2, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 739 | `0x12ad80f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001a2, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 740 | `0x12ad80f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001a2, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 741 | `0x12ad80f` | **CAST** | `(unique, 0x10000593, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 742 | `0x12ad80f` | **CAST** | `(unique, 0x10000597, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x12ad81c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 744 | `0x12ad83a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 745 | `0x12ad83c` | **CBRANCH** | `` | `(ram, 0x12ad855, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 746 | `0x12ad83c` | **COPY** | `(unique, 0x10000497, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 747 | `0x12ad83e` | **INT_MULT** | `(unique, 0x100002be, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 748 | `0x12ad842` | **COPY** | `(ram, 0xfffffff8, 4)` | `(const, 0x12ad847, 4)` | Direct copy/assignment of a value |
| 749 | `0x12ad842` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (unique, 0x100002be, 4)` | Direct function call |
| 750 | `0x12ad842` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x12ad842` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x12ad842` | **INDIRECT** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x12ad842` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x12ad842` | **INDIRECT** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x12ad842` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x12ad842` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x12ad842` | **INDIRECT** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x12ad842` | **INDIRECT** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x12ad842` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x12ad842` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x12ad842` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x12ad842` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x12ad842` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x12ad842` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x12ad842` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x12ad842` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x12ad842` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x12ad842` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x12ad842` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x12ad842` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x12ad842` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x12ad842` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x12ad842` | **INDIRECT** | `(ram, 0xfffffff8, 4)` | `(ram, 0xfffffff8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x12ad842` | **INDIRECT** | `(ram, 0xfffffffc, 4)` | `(unique, 0x100002be, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 775 | `0x12ad84a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 776 | `0x12ad84c` | **CBRANCH** | `` | `(ram, 0x12ad88e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 777 | `0x12ad84e` | **COPY** | `(unique, 0x10000302, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 778 | `0x12ad84e` | **COPY** | `(unique, 0x1000049b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 779 | `0x12ad855` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000038f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 780 | `0x12ad855` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000059b, 4), (register, 0x...` | Store value to memory address |
| 781 | `0x12ad855` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x12ad855` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x12ad855` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x12ad855` | **MULTIEQUAL** | `(ram, 0x1422e14, 4)` | `(ram, 0x1422e14, 4), (ram, 0x1422e14, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x12ad855` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 786 | `0x12ad855` | **MULTIEQUAL** | `(ram, 0x1557612, 4)` | `(ram, 0x1557612, 4), (ram, 0x1557612, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x12ad855` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 788 | `0x12ad855` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x12ad855` | **MULTIEQUAL** | `(ram, 0x15577e6, 4)` | `(ram, 0x15577e6, 4), (ram, 0x15577e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 790 | `0x12ad855` | **MULTIEQUAL** | `(ram, 0x15577ea, 4)` | `(ram, 0x15577ea, 4), (ram, 0x15577ea, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x12ad855` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 792 | `0x12ad855` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x12ad855` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0x12ad855` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x12ad855` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0x12ad855` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x12ad855` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x12ad855` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x12ad855` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x12ad855` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x12ad855` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x12ad855` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x12ad855` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x12ad855` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x12ad855` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x12ad855` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x12ad855` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x12ad855` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x12ad855` | **MULTIEQUAL** | `(unique, 0x1000049f, 4)` | `(unique, 0x10000497, 4), (unique, 0x1000049b, 4)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x12ad855` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x12ad855` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)