_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `___crtLCMapStringA`

> **Function:** `___crtLCMapStringA` | **Entry:** `0x14936f3` | **Total ops:** 1532

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100110b4, 4)` | — | — | Yes |
| `?` | `(ram, 0x1001104c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011044, 4)` | — | — | Yes |
| `_malloc` | `0x148eb36` | — | [method.md](../malloc_0x148eb36/method.md) | No |
| `?` | `(ram, 0x10011050, 4)` | — | — | Yes |
| `_free` | `0x148eb48` | — | [method.md](../free_0x148eb48/method.md) | No |
| `___ansicp` | `0x1493ea1` | — | [method.md](../ansicp_0x1493ea1/method.md) | No |
| `___convertcp` | `0x1493ee4` | — | [method.md](../convertcp_0x1493ee4/method.md) | No |
| `?` | `(ram, 0x100110b8, 4)` | — | — | Yes |
| `_memset` | `0x148e8ac` | — | [method.md](../memset_0x148e8ac/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPCWSTR WCHAR * | typedef LPCWSTR WCHAR | — |
| _locale_t[2] | _locale_t[2 | — |
| typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| LPCSTR * | LPCSTR | — |
| uint | uint | — |
| bool | bool | — |
| char * | char | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| typedef size_t uint | typedef size_t uint | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |
| typedef BOOL int | typedef BOOL int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1493701` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014bb4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1493707` | **CBRANCH** | `` | `(ram, 0x1493741, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1493709` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x149370a` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x149370e` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x149370f` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x10012674, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1493714` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1493719` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x149371a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110b4, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x149371a` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x149371a` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x149371a` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x149371a` | **INDIRECT** | `(ram, 0x100110b4, 4)` | `(ram, 0x100110b4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x149371a` | **INDIRECT** | `(ram, 0x100110b8, 4)` | `(ram, 0x100110b8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x149371a` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x149371a` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x149371a` | **INDIRECT** | `(ram, 0x10014bb4, 4)` | `(ram, 0x10014bb4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x149371a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x149371a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x149371a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x149371a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x149371a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x149371a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x149371a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x149371a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x149371a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x149371a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x149371a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x149371a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x149371a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x149371a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x149371a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x149371a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x1493720` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x1493722` | **CBRANCH** | `` | `(ram, 0x149372c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1493724` | **COPY** | `(ram, 0x10014bb4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x149372a` | **BRANCH** | `` | `(ram, 0x1493741, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x149372c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x1493732, 4)` | Direct copy/assignment of a value |
| 38 | `0x149372c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001104c, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x149372c` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x149372c` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x149372c` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x149372c` | **INDIRECT** | `(ram, 0x100110b4, 4)` | `(ram, 0x100110b4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x149372c` | **INDIRECT** | `(ram, 0x100110b8, 4)` | `(ram, 0x100110b8, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x149372c` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x149372c` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x149372c` | **INDIRECT** | `(ram, 0x10014bb4, 4)` | `(ram, 0x10014bb4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x149372c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x149372c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x149372c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x149372c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x149372c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x149372c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x149372c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x149372c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x149372c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x149372c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x149372c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x149372c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x149372c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x149372c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x149372c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x149372c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x1493732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x1493735` | **CBRANCH** | `` | `(ram, 0x1493741, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1493737` | **COPY** | `(ram, 0x10014bb4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x1493741` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1493741` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1493741` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1493741` | **MULTIEQUAL** | `(ram, 0x100110b4, 4)` | `(ram, 0x100110b4, 4), (ram, 0x100110b4, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x1493741` | **MULTIEQUAL** | `(ram, 0x100110b8, 4)` | `(ram, 0x100110b8, 4), (ram, 0x100110b8, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x1493741` | **MULTIEQUAL** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (ram, 0x10014b9c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x1493741` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x1493741` | **MULTIEQUAL** | `(ram, 0x10014bb4, 4)` | `(ram, 0x10014bb4, 4), (ram, 0x10014bb4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x1493741` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x1493741` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x1493741` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1493741` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x1493741` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x1493741` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x1493741` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x1493741` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x1493741` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x1493741` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x1493741` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1493741` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1493741` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1493741` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x1493744` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004fb, 4)` | Signed integer less-than (<) |
| 89 | `0x1493744` | **CBRANCH** | `` | `(ram, 0x1493761, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x1493744` | **COPY** | `(unique, 0x100004cb, 4)` | `(unique, 0x100004ff, 4)` | Direct copy/assignment of a value |
| 91 | `0x1493744` | **COPY** | `(unique, 0x100004d3, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 92 | `0x1493744` | **CAST** | `(unique, 0x100004fb, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 93 | `0x1493744` | **CAST** | `(unique, 0x100004ff, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x149374c` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x149374c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100004c7, 4), (unique, 0x100004cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x149374c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100004cf, 4), (unique, 0x100004d3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x149374d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 98 | `0x149374d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x149374f` | **CBRANCH** | `` | `(ram, 0x1493759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x1493751` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x1493752` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x1493754` | **CBRANCH** | `` | `(ram, 0x149374c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 103 | `0x1493754` | **COPY** | `(unique, 0x100004c7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x1493754` | **COPY** | `(unique, 0x100004cf, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x1493756` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x1493759` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x149375c` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000503, 4)` | Integer subtraction |
| 108 | `0x149375c` | **CAST** | `(unique, 0x10000503, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x149375e` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x1493761` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x1493766` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014bb4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x1493769` | **CBRANCH** | `` | `(ram, 0x149394b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x149376f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014bb4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x1493771` | **CBRANCH** | `` | `(ram, 0x149394b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x1493777` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x10014bb4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x149377a` | **CBRANCH** | `` | `(ram, 0x149397e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x1493780` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1493785` | **COPY** | `(unique, 0x100003a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x1493788` | **COPY** | `(unique, 0x100003a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x149378b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x149378e` | **CBRANCH** | `` | `(ram, 0x1493798, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x1493795` | **COPY** | `(stack, 0x1c, 4)` | `(ram, 0x10014bac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x1493798` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x1493798` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x1493799` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x149379a` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000507, 4)` | Direct copy/assignment of a value |
| 127 | `0x149379a` | **CAST** | `(unique, 0x10000507, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x149379d` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000050b, 4)` | Direct copy/assignment of a value |
| 129 | `0x149379d` | **CAST** | `(unique, 0x1000050b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x14937a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x14937a5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 132 | `0x14937a8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 133 | `0x14937a8` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x6d00, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x14937a8` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x14937b0` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000513, 4)` | Direct copy/assignment of a value |
| 136 | `0x14937b0` | **CAST** | `(unique, 0x10000513, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x14937b3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011044, 4)` | Indirect (virtual/computed) function call |
| 138 | `0x14937b3` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14937b3` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14937b3` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14937b3` | **INDIRECT** | `(ram, 0x100110b4, 4)` | `(ram, 0x100110b4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x14937b3` | **INDIRECT** | `(ram, 0x100110b8, 4)` | `(ram, 0x100110b8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14937b3` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x14937b3` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x14937b3` | **INDIRECT** | `(ram, 0x10014bb4, 4)` | `(ram, 0x10014bb4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x14937b3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x14937b3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x14937b3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14937b3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14937b3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x14937b3` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x14937b3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x14937b3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x6f00, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x14937b3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14937b3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14937b3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x14937b3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x14937b3` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x14937be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x14937c0` | **CBRANCH** | `` | `(ram, 0x149397e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x14937cd` | **INT_MULT** | `(unique, 0x1000032f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 162 | `0x14937d0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000032f, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 163 | `0x14937d3` | **INT_AND** | `(unique, 0x10000517, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 164 | `0x14937d3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x14937d6` | **INT_2COMP** | `(unique, 0x10000133, 4)` | `(unique, 0x1000051b, 4)` | Two's complement negation (unary minus) |
| 166 | `0x14937d6` | **PTRSUB** | `(unique, 0x100003bf, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x14937d6` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x1000051f, 4), (unique, 0x10000133, 4)` | Integer addition |
| 168 | `0x14937d6` | **CAST** | `(unique, 0x1000051b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 169 | `0x14937d6` | **CAST** | `(unique, 0x1000051f, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| 170 | `0x14937d6` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x1493804` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (unique, 0x10000527, 4)` | Integer equality comparison (==) |
| 172 | `0x1493804` | **CAST** | `(unique, 0x10000527, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x1493807` | **CBRANCH** | `` | `(ram, 0x1493825, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x1493809` | **INT_MULT** | `(unique, 0x1000035f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 175 | `0x149380c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000052b, 4), (unique, 0x10...` | Store value to memory address |
| 176 | `0x149380c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x149380c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x149380c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x149380c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x149380c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x149380c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x149380c` | **PTRSUB** | `(unique, 0x100003d3, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x149380c` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003d3, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 184 | `0x149380c` | **PTRSUB** | `(unique, 0x100003df, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x149380c` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003df, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 186 | `0x149380c` | **CAST** | `(unique, 0x1000052b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x149380d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000052f, 4), (const, 0x149...` | Store value to memory address |
| 188 | `0x149380d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148eb36, 8), (unique, 0x10000079, 4)` | Direct function call |
| 189 | `0x149380d` | **LOAD** | `(unique, 0x10000079, 4)` | `(const, 0x1a1, 4), (unique, 0x10000533, 4)` | Load value from memory address |
| 190 | `0x149380d` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x149380d` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x149380d` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x149380d` | **INDIRECT** | `(ram, 0x100110b4, 4)` | `(ram, 0x100110b4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x149380d` | **INDIRECT** | `(ram, 0x100110b8, 4)` | `(ram, 0x100110b8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x149380d` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x149380d` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x149380d` | **INDIRECT** | `(ram, 0x10014bb4, 4)` | `(ram, 0x10014bb4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x149380d` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x149380d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x149380d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x149380d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x149380d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x149380d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x149380d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x149380d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x149380d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x149380d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x149380d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x149380d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x149380d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x149380d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x149380d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x149380d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x149380d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x149380d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x149380d` | **PTRSUB** | `(unique, 0x1000045f, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 217 | `0x149380d` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000045f, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 218 | `0x149380d` | **CAST** | `(unique, 0x1000052f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 219 | `0x149380d` | **CAST** | `(unique, 0x10000533, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x1493816` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x1493818` | **CBRANCH** | `` | `(ram, 0x149397e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x149381e` | **COPY** | `(unique, 0x100003a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x1493825` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000537, 4), (register, 0x...` | Store value to memory address |
| 224 | `0x1493825` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1493825` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1493825` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1493825` | **MULTIEQUAL** | `(ram, 0x100110b4, 4)` | `(ram, 0x100110b4, 4), (ram, 0x100110b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x1493825` | **MULTIEQUAL** | `(ram, 0x100110b8, 4)` | `(ram, 0x100110b8, 4), (ram, 0x100110b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x1493825` | **MULTIEQUAL** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (ram, 0x10014b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x1493825` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1493825` | **MULTIEQUAL** | `(ram, 0x10014bb4, 4)` | `(ram, 0x10014bb4, 4), (ram, 0x10014bb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1493825` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1493825` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1493825` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1493825` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x1493825` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x1493825` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x1493825` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1493825` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x1493825` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1493825` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x1493825` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1493825` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x1493825` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1493825` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x1493825` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1493825` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x1493825` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1493825` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x1493825` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x1493825` | **MULTIEQUAL** | `(unique, 0x100003a7, 1)` | `(unique, 0x100003a9, 1), (unique, 0x100003a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x1493825` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x1493825` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000046b, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 254 | `0x1493825` | **CAST** | `(unique, 0x10000537, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x1493826` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000053b, 4), (stack, 0xfff...` | Store value to memory address |
| 256 | `0x1493826` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1493826` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1493826` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1493826` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1493826` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1493826` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1493826` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x1493826` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000477, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 264 | `0x1493826` | **CAST** | `(unique, 0x1000053b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x1493829` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000053f, 4), (stack, 0x10, 4)` | Store value to memory address |
| 266 | `0x1493829` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1493829` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1493829` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1493829` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1493829` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1493829` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1493829` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x1493829` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000483, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 274 | `0x1493829` | **CAST** | `(unique, 0x1000053f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x149382c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xc, 4)` | Store value to memory address |
| 276 | `0x149382c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x149382c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x149382c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x149382c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x149382c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x149382c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x149382c` | **PTRSUB** | `(unique, 0x1000048f, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x149382c` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(unique, 0x10000543, 4), (unique, 0x10000133, 4)` | Integer addition |
| 284 | `0x149382c` | **CAST** | `(unique, 0x10000543, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| 285 | `0x149382c` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x149382f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| 287 | `0x149382f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x149382f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x149382f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x149382f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x149382f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x149382f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x149382f` | **PTRSUB** | `(unique, 0x1000049b, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x149382f` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(unique, 0x1000054b, 4), (unique, 0x10000133, 4)` | Integer addition |
| 295 | `0x149382f` | **CAST** | `(unique, 0x1000054b, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| 296 | `0x149382f` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x1493831` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 298 | `0x1493831` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1493831` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1493831` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1493831` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1493831` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1493831` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1493831` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x10000133, 4), (const, 0x4, 4)` | Integer addition |
| 305 | `0x1493831` | **PTRSUB** | `(unique, 0x100004b8, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 306 | `0x1493831` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x10000553, 4), (unique, 0x100004b4, 4)` | Integer addition |
| 307 | `0x1493831` | **CAST** | `(unique, 0x10000553, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| 308 | `0x1493831` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x1493834` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x149383a...` | Store value to memory address |
| 310 | `0x1493834` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011044, 4)` | Indirect (virtual/computed) function call |
| 311 | `0x1493834` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1493834` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1493834` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1493834` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1493834` | **INDIRECT** | `(ram, 0x100110b4, 4)` | `(ram, 0x100110b4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1493834` | **INDIRECT** | `(ram, 0x100110b8, 4)` | `(ram, 0x100110b8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1493834` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1493834` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1493834` | **INDIRECT** | `(ram, 0x10014bb4, 4)` | `(ram, 0x10014bb4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1493834` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1493834` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1493834` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1493834` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1493834` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1493834` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1493834` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1493834` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1493834` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1493834` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1493834` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x1493834` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1493834` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1493834` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1493834` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1493834` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1493834` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1493834` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1493834` | **PTRSUB** | `(unique, 0x1000040f, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x1493834` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(unique, 0x1000055b, 4), (unique, 0x10000133, 4)` | Integer addition |
| 340 | `0x1493834` | **PTRSUB** | `(unique, 0x1000041b, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x1493834` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(unique, 0x10000563, 4), (unique, 0x10000133, 4)` | Integer addition |
| 342 | `0x1493834` | **CAST** | `(unique, 0x1000055b, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| 343 | `0x1493834` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| 344 | `0x1493834` | **CAST** | `(unique, 0x10000563, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| 345 | `0x1493834` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x149383a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 347 | `0x149383c` | **CBRANCH** | `` | `(ram, 0x1493928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 348 | `0x149383c` | **COPY** | `(unique, 0x100004d7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x1493842` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x1493842` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000056b, 4), (const, 0x0, 4)` | Store value to memory address |
| 351 | `0x1493842` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1493842` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1493842` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1493842` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1493842` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1493842` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1493842` | **CAST** | `(unique, 0x1000056b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x1493843` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 359 | `0x1493843` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000056f, 4), (const, 0x0, 4)` | Store value to memory address |
| 360 | `0x1493843` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1493843` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1493843` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1493843` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1493843` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1493843` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1493843` | **CAST** | `(unique, 0x1000056f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x1493844` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x1493844` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000573, 4), (register, 0x...` | Store value to memory address |
| 369 | `0x1493844` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1493844` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1493844` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1493844` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1493844` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1493844` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1493844` | **CAST** | `(unique, 0x10000573, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x1493845` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x1493845` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000577, 4), (stack, 0xfff...` | Store value to memory address |
| 378 | `0x1493845` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1493845` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1493845` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1493845` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1493845` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1493845` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1493845` | **CAST** | `(unique, 0x10000577, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x1493848` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 386 | `0x1493848` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057b, 4), (stack, 0x8, 4)` | Store value to memory address |
| 387 | `0x1493848` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1493848` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1493848` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1493848` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1493848` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x1493848` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x1493848` | **CAST** | `(unique, 0x1000057b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x149384b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 395 | `0x149384b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057f, 4), (stack, 0x4, 4)` | Store value to memory address |
| 396 | `0x149384b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x149384b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x149384b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x149384b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x149384b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x149384b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x149384b` | **CAST** | `(unique, 0x1000057f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x149384e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000583, 4), (const, 0x149...` | Store value to memory address |
| 404 | `0x149384e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110b4, 4)` | Indirect (virtual/computed) function call |
| 405 | `0x149384e` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x149384e` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x149384e` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x149384e` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x149384e` | **INDIRECT** | `(ram, 0x100110b4, 4)` | `(ram, 0x100110b4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x149384e` | **INDIRECT** | `(ram, 0x100110b8, 4)` | `(ram, 0x100110b8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x149384e` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x149384e` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x149384e` | **INDIRECT** | `(ram, 0x10014bb4, 4)` | `(ram, 0x10014bb4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x149384e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x149384e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x149384e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x149384e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x149384e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x149384e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x149384e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x149384e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x149384e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x149384e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x149384e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x149384e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x149384e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x149384e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x149384e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x149384e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x149384e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x149384e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x149384e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 433 | `0x149384e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 434 | `0x149384e` | **CAST** | `(unique, 0x10000583, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x1493859` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 436 | `0x149385b` | **CBRANCH** | `` | `(ram, 0x1493928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 437 | `0x149385b` | **COPY** | `(unique, 0x100004db, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x1493861` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000394, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 439 | `0x1493861` | **INT_AND** | `(unique, 0x10000394, 4)` | `(unique, 0x10000587, 4), (const, 0x400, 4)` | Bitwise AND |
| 440 | `0x1493861` | **CAST** | `(unique, 0x10000587, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x1493865` | **CBRANCH** | `` | `(ram, 0x1493894, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x1493867` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 443 | `0x149386a` | **CBRANCH** | `` | `(ram, 0x1493928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x1493873` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (unique, 0x100005eb, 4)` | Signed integer less-than-or-equal (<=) |
| 445 | `0x1493873` | **CBRANCH** | `` | `(ram, 0x1493928, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 446 | `0x1493873` | **CAST** | `(unique, 0x100005eb, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x1493879` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 448 | `0x1493879` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ef, 4), (stack, 0x18, 4)` | Store value to memory address |
| 449 | `0x1493879` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x1493879` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x1493879` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x1493879` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x1493879` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x1493879` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x1493879` | **CAST** | `(unique, 0x100005ef, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x149387c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 457 | `0x149387c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005f3, 4), (stack, 0x14, 4)` | Store value to memory address |
| 458 | `0x149387c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x149387c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x149387c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x149387c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x149387c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x149387c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x149387c` | **CAST** | `(unique, 0x100005f3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x149387f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 466 | `0x149387f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005f7, 4), (register, 0x...` | Store value to memory address |
| 467 | `0x149387f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x149387f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x149387f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x149387f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x149387f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x149387f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x149387f` | **CAST** | `(unique, 0x100005f7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x1493880` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 475 | `0x1493880` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005fb, 4), (stack, 0xfff...` | Store value to memory address |
| 476 | `0x1493880` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1493880` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1493880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1493880` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1493880` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1493880` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1493880` | **CAST** | `(unique, 0x100005fb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x1493883` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 484 | `0x1493883` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ff, 4), (stack, 0x8, 4)` | Store value to memory address |
| 485 | `0x1493883` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1493883` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1493883` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1493883` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1493883` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1493883` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1493883` | **CAST** | `(unique, 0x100005ff, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x1493886` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 493 | `0x1493886` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000603, 4), (stack, 0x4, 4)` | Store value to memory address |
| 494 | `0x1493886` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1493886` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1493886` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1493886` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1493886` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1493886` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1493886` | **CAST** | `(unique, 0x10000603, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x1493889` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000607, 4), (const, 0x149...` | Store value to memory address |
| 502 | `0x1493889` | **CALLIND** | `` | `(ram, 0x100110b4, 4)` | Indirect (virtual/computed) function call |
| 503 | `0x1493889` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1493889` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1493889` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1493889` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1493889` | **INDIRECT** | `(ram, 0x100110b4, 4)` | `(ram, 0x100110b4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1493889` | **INDIRECT** | `(ram, 0x100110b8, 4)` | `(ram, 0x100110b8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1493889` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1493889` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1493889` | **INDIRECT** | `(ram, 0x10014bb4, 4)` | `(ram, 0x10014bb4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1493889` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1493889` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1493889` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1493889` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1493889` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1493889` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1493889` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1493889` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x1493889` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x1493889` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x1493889` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x1493889` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x1493889` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x1493889` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x1493889` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x1493889` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x1493889` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x1493889` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x1493889` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 531 | `0x1493889` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 532 | `0x1493889` | **CAST** | `(unique, 0x10000607, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x149388f` | **BRANCH** | `` | `(ram, 0x1493928, 1)` | Unconditional jump to target address |
| | | | | | |
| 534 | `0x149389b` | **INT_MULT** | `(unique, 0x10000333, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 535 | `0x149389e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000333, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 536 | `0x14938a1` | **INT_AND** | `(unique, 0x1000058b, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 537 | `0x14938a1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x14938a4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 539 | `0x14938a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000058f, 4), (const, 0x149...` | Store value to memory address |
| 540 | `0x14938a4` | **INT_2COMP** | `(unique, 0x100001ab, 4)` | `(unique, 0x10000593, 4)` | Two's complement negation (unary minus) |
| 541 | `0x14938a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x14938a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x14938a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x14938a4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x14938a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x14938a4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x14938a4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001ab, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 548 | `0x14938a4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001ab, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 549 | `0x14938a4` | **CAST** | `(unique, 0x1000058f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 550 | `0x14938a4` | **CAST** | `(unique, 0x10000593, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x14938d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 552 | `0x14938d5` | **CBRANCH** | `` | `(ram, 0x14938ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x14938d7` | **INT_MULT** | `(unique, 0x10000363, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 554 | `0x14938da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000597, 4), (unique, 0x10...` | Store value to memory address |
| 555 | `0x14938da` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x14938da` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x14938da` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x14938da` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x14938da` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x14938da` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x14938da` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000043f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 562 | `0x14938da` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000443, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 563 | `0x14938da` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 564 | `0x14938da` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 565 | `0x14938da` | **CAST** | `(unique, 0x10000597, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x14938db` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000423, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 567 | `0x14938db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000059b, 4), (const, 0x149...` | Store value to memory address |
| 568 | `0x14938db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148eb36, 8), (unique, 0x1000008b, 4)` | Direct function call |
| 569 | `0x14938db` | **LOAD** | `(unique, 0x1000008b, 4)` | `(const, 0x1a1, 4), (unique, 0x1000059f, 4)` | Load value from memory address |
| 570 | `0x14938db` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x14938db` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x14938db` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x14938db` | **INDIRECT** | `(ram, 0x100110b4, 4)` | `(ram, 0x100110b4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x14938db` | **INDIRECT** | `(ram, 0x100110b8, 4)` | `(ram, 0x100110b8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x14938db` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x14938db` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x14938db` | **INDIRECT** | `(ram, 0x10014bb4, 4)` | `(ram, 0x10014bb4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x14938db` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x14938db` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x14938db` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x14938db` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x14938db` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x14938db` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x14938db` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x14938db` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x14938db` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x14938db` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x14938db` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x14938db` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x14938db` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x14938db` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x14938db` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x14938db` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x14938db` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x14938db` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x14938db` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 597 | `0x14938db` | **CAST** | `(unique, 0x1000059b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 598 | `0x14938db` | **CAST** | `(unique, 0x1000059f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x14938e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 600 | `0x14938e6` | **CBRANCH** | `` | `(ram, 0x1493928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x14938e8` | **COPY** | `(unique, 0x100003a5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x14938ef` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000427, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 603 | `0x14938ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005a3, 4), (register, 0x...` | Store value to memory address |
| 604 | `0x14938ef` | **MULTIEQUAL** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (ram, 0x10011044, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x14938ef` | **MULTIEQUAL** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (ram, 0x1001104c, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x14938ef` | **MULTIEQUAL** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (ram, 0x10011050, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x14938ef` | **MULTIEQUAL** | `(ram, 0x100110b4, 4)` | `(ram, 0x100110b4, 4), (ram, 0x100110b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x14938ef` | **MULTIEQUAL** | `(ram, 0x100110b8, 4)` | `(ram, 0x100110b8, 4), (ram, 0x100110b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x14938ef` | **MULTIEQUAL** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (ram, 0x10014b9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x14938ef` | **MULTIEQUAL** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (ram, 0x10014bac, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x14938ef` | **MULTIEQUAL** | `(ram, 0x10014bb4, 4)` | `(ram, 0x10014bb4, 4), (ram, 0x10014bb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x14938ef` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x14938ef` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x14938ef` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x14938ef` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x14938ef` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x14938ef` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x14938ef` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x14938ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x14938ef` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x14938ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x14938ef` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x14938ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x14938ef` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x14938ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x14938ef` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x14938ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x14938ef` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x14938ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x14938ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x14938ef` | **MULTIEQUAL** | `(unique, 0x100003a4, 1)` | `(unique, 0x100003a6, 1), (unique, 0x100003a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x14938ef` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 633 | `0x14938ef` | **CAST** | `(unique, 0x100005a3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x14938f0` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000042b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 635 | `0x14938f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005a7, 4), (stack, 0xfff...` | Store value to memory address |
| 636 | `0x14938f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x14938f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x14938f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x14938f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x14938f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x14938f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x14938f0` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 643 | `0x14938f0` | **CAST** | `(unique, 0x100005a7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x14938f3` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000042f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 645 | `0x14938f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ab, 4), (register, 0x...` | Store value to memory address |
| 646 | `0x14938f3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x14938f3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x14938f3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x14938f3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x14938f3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x14938f3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x14938f3` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 653 | `0x14938f3` | **CAST** | `(unique, 0x100005ab, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x14938f4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000433, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 655 | `0x14938f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005af, 4), (stack, 0xfff...` | Store value to memory address |
| 656 | `0x14938f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x14938f4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x14938f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x14938f4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x14938f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x14938f4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x14938f4` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 663 | `0x14938f4` | **CAST** | `(unique, 0x100005af, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x14938f7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000437, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 665 | `0x14938f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005b3, 4), (stack, 0x8, 4)` | Store value to memory address |
| 666 | `0x14938f7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x14938f7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x14938f7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x14938f7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x14938f7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x14938f7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x14938f7` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffec, 4)` | Integer addition |
| 673 | `0x14938f7` | **CAST** | `(unique, 0x100005b3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x14938fa` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000043b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 675 | `0x14938fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005b7, 4), (stack, 0x4, 4)` | Store value to memory address |
| 676 | `0x14938fa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x14938fa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x14938fa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x14938fa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x14938fa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x14938fa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x14938fa` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 683 | `0x14938fa` | **CAST** | `(unique, 0x100005b7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x14938fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005bb, 4), (const, 0x149...` | Store value to memory address |
| 685 | `0x14938fd` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110b4, 4)` | Indirect (virtual/computed) function call |
| 686 | `0x14938fd` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x14938fd` | **INDIRECT** | `(ram, 0x10011044, 4)` | `(ram, 0x10011044, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x14938fd` | **INDIRECT** | `(ram, 0x1001104c, 4)` | `(ram, 0x1001104c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x14938fd` | **INDIRECT** | `(ram, 0x10011050, 4)` | `(ram, 0x10011050, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x14938fd` | **INDIRECT** | `(ram, 0x100110b4, 4)` | `(ram, 0x100110b4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x14938fd` | **INDIRECT** | `(ram, 0x100110b8, 4)` | `(ram, 0x100110b8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x14938fd` | **INDIRECT** | `(ram, 0x10014b9c, 4)` | `(ram, 0x10014b9c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x14938fd` | **INDIRECT** | `(ram, 0x10014bac, 4)` | `(ram, 0x10014bac, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x14938fd` | **INDIRECT** | `(ram, 0x10014bb4, 4)` | `(ram, 0x10014bb4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x14938fd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x14938fd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x14938fd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x14938fd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x14938fd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x14938fd` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x14938fd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x14938fd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x14938fd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x14938fd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x14938fd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x14938fd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x14938fd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x14938fd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x14938fd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x14938fd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x14938fd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x14938fd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x14938fd` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000447, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 714 | `0x14938fd` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000044b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 715 | `0x14938fd` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 716 | `0x14938fd` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 717 | `0x14938fd` | **CAST** | `(unique, 0x100005bb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x1493903` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 719 | `0x1493905` | **CBRANCH** | `` | `(ram, 0x1493928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 720 | `0x1493907` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 721 | `0x1493907` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005bf, 4), (const, 0x0, 4)` | Store value to memory address |
| 722 | `0x1493907` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x1493907` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x1493907` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x1493907` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x1493907` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x1493907` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x1493907` | **CAST** | `(unique, 0x100005bf, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x1493908` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 730 | `0x1493908` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c3, 4), (const, 0x0, 4)` | Store value to memory address |
| 731 | `0x1493908` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x1493908` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1493908` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x1493908` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x1493908` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x1493908` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x1493908` | **CAST** | `(unique, 0x100005c3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x1493909` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 739 | `0x149390c` | **CBRANCH** | `` | `(ram, 0x1493912, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x149390e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 741 | `0x149390e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005cf, 4), (const, 0x0, 4)` | Store value to memory address |
| 742 | `0x149390e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x149390e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x149390e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x149390e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x149390e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x149390e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x149390e` | **CAST** | `(unique, 0x100005cf, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x149390f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 750 | `0x149390f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005d3, 4), (const, 0x0, 4)` | Store value to memory address |
| 751 | `0x149390f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x149390f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x149390f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x149390f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x149390f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x149390f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x149390f` | **CAST** | `(unique, 0x100005d3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x1493910` | **BRANCH** | `` | `(ram, 0x1493918, 1)` | Unconditional jump to target address |
| | | | | | |
| 759 | `0x1493912` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 760 | `0x1493912` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c7, 4), (stack, 0x18, 4)` | Store value to memory address |
| 761 | `0x1493912` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x1493912` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x1493912` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x1493912` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x1493912` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x1493912` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x1493912` | **CAST** | `(unique, 0x100005c7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x1493915` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 769 | `0x1493915` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005cb, 4), (stack, 0x14, 4)` | Store value to memory address |
| 770 | `0x1493915` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x1493915` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x1493915` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x1493915` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x1493915` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x1493915` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x1493915` | **CAST** | `(unique, 0x100005cb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x1493918` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 778 | `0x1493918` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005d7, 4), (register, 0x...` | Store value to memory address |
| 779 | `0x1493918` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x1493918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x1493918` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x1493918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x1493918` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x1493918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x1493918` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x1493918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x1493918` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x1493918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x1493918` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x1493918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x1493918` | **CAST** | `(unique, 0x100005d7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 792 | `0x1493919` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 793 | `0x1493919` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005db, 4), (stack, 0xfff...` | Store value to memory address |
| 794 | `0x1493919` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x1493919` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x1493919` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x1493919` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x1493919` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x1493919` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x1493919` | **CAST** | `(unique, 0x100005db, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x149391c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 802 | `0x149391c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005df, 4), (const, 0x0, 4)` | Store value to memory address |
| 803 | `0x149391c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x149391c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x149391c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x149391c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x149391c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x149391c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x149391c` | **CAST** | `(unique, 0x100005df, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x149391d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 811 | `0x149391d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005e3, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 812 | `0x149391d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x149391d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x149391d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x149391d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x149391d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x149391d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x149391d` | **CAST** | `(unique, 0x100005e3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)