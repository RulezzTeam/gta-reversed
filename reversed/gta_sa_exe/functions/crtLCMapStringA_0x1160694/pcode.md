_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `___crtLCMapStringA`

> **Function:** `___crtLCMapStringA` | **Entry:** `0x1160694` | **Total ops:** 1532

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155777e, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `?` | `(ram, 0x15576ae, 4)` | — | — | Yes |
| `_malloc` | `0x115b447` | — | [method.md](../malloc_0x115b447/method.md) | No |
| `?` | `(ram, 0x155770a, 4)` | — | — | Yes |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |
| `___ansicp` | `0x116379c` | — | [method.md](../ansicp_0x116379c/method.md) | No |
| `___convertcp` | `0x11637df` | — | [method.md](../convertcp_0x11637df/method.md) | No |
| `?` | `(ram, 0x1557782, 4)` | — | — | Yes |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| typedef LPCWSTR WCHAR * | typedef LPCWSTR WCHAR | — |
| typedef DWORD ulong | typedef DWORD ulong | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |
| typedef size_t uint | typedef size_t uint | — |
| typedef LPSTR CHAR * | typedef LPSTR CHAR | — |
| bool | bool | — |
| typedef BOOL int | typedef BOOL int | — |
| char * | char | — |
| undefined * | undefined | — |
| uint | uint | — |
| LPCSTR * | LPCSTR | — |
| _locale_t[2] | _locale_t[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11606a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14229ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x11606a8` | **CBRANCH** | `` | `(ram, 0x11606e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x11606aa` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11606ab` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x11606af` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11606b0` | **PTRSUB** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4), (const, 0x1545fb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x11606b5` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x11606ba` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x11606bb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155777e, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x11606bb` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11606bb` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11606bb` | **INDIRECT** | `(ram, 0x14229ac, 4)` | `(ram, 0x14229ac, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11606bb` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11606bb` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11606bb` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11606bb` | **INDIRECT** | `(ram, 0x155777e, 4)` | `(ram, 0x155777e, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11606bb` | **INDIRECT** | `(ram, 0x1557782, 4)` | `(ram, 0x1557782, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11606bb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11606bb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11606bb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11606bb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11606bb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11606bb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11606bb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11606bb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x11606bb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x11606bb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11606bb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11606bb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11606bb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11606bb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11606bb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11606bb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x11606c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x11606c3` | **CBRANCH** | `` | `(ram, 0x11606cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x11606c5` | **COPY** | `(ram, 0x14229ac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x11606cb` | **BRANCH** | `` | `(ram, 0x11606e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x11606cd` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x11606d3, 4)` | Direct copy/assignment of a value |
| 38 | `0x11606cd` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x11606cd` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11606cd` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11606cd` | **INDIRECT** | `(ram, 0x14229ac, 4)` | `(ram, 0x14229ac, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11606cd` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x11606cd` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x11606cd` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x11606cd` | **INDIRECT** | `(ram, 0x155777e, 4)` | `(ram, 0x155777e, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x11606cd` | **INDIRECT** | `(ram, 0x1557782, 4)` | `(ram, 0x1557782, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x11606cd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x11606cd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11606cd` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x11606cd` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x11606cd` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x11606cd` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x11606cd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x11606cd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x11606cd` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x11606cd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x11606cd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x11606cd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x11606cd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x11606cd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x11606cd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x11606cd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x560, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x11606d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x11606d6` | **CBRANCH** | `` | `(ram, 0x11606e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x11606d8` | **COPY** | `(ram, 0x14229ac, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x11606e2` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4), (ram, 0x1422868...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x11606e2` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x11606e2` | **MULTIEQUAL** | `(ram, 0x14229ac, 4)` | `(ram, 0x14229ac, 4), (ram, 0x14229ac, 4), (ram, 0x14229ac...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x11606e2` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x11606e2` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4), (ram, 0x15576ae...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x11606e2` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4), (ram, 0x155770a...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x11606e2` | **MULTIEQUAL** | `(ram, 0x155777e, 4)` | `(ram, 0x155777e, 4), (ram, 0x155777e, 4), (ram, 0x155777e...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x11606e2` | **MULTIEQUAL** | `(ram, 0x1557782, 4)` | `(ram, 0x1557782, 4), (ram, 0x1557782, 4), (ram, 0x1557782...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x11606e2` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x11606e5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100004fb, 4)` | Signed integer less-than (<) |
| 89 | `0x11606e5` | **CBRANCH** | `` | `(ram, 0x1160702, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x11606e5` | **COPY** | `(unique, 0x100004cb, 4)` | `(unique, 0x100004ff, 4)` | Direct copy/assignment of a value |
| 91 | `0x11606e5` | **COPY** | `(unique, 0x100004d3, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 92 | `0x11606e5` | **CAST** | `(unique, 0x100004fb, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 93 | `0x11606e5` | **CAST** | `(unique, 0x100004ff, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x11606ed` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x11606ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100004c7, 4), (unique, 0x100004cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x11606ed` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100004cf, 4), (unique, 0x100004d3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x11606ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 98 | `0x11606ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x11606f0` | **CBRANCH** | `` | `(ram, 0x11606fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x11606f2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x11606f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x11606f5` | **CBRANCH** | `` | `(ram, 0x11606ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 103 | `0x11606f5` | **COPY** | `(unique, 0x100004c7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x11606f5` | **COPY** | `(unique, 0x100004cf, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x11606f7` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x11606fa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x11606fd` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000503, 4)` | Integer subtraction |
| 108 | `0x11606fd` | **CAST** | `(unique, 0x10000503, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x11606ff` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x1160702` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x1160707` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14229ac, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x116070a` | **CBRANCH** | `` | `(ram, 0x11608ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x1160710` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14229ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x1160712` | **CBRANCH** | `` | `(ram, 0x11608ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x1160718` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14229ac, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x116071b` | **CBRANCH** | `` | `(ram, 0x116091f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x1160721` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1160726` | **COPY** | `(unique, 0x100003a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x1160729` | **COPY** | `(unique, 0x100003a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x116072c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x116072f` | **CBRANCH** | `` | `(ram, 0x1160739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x1160736` | **COPY** | `(stack, 0x1c, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x1160739` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x1160739` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x116073a` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x116073b` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000507, 4)` | Direct copy/assignment of a value |
| 127 | `0x116073b` | **CAST** | `(unique, 0x10000507, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x116073e` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000050b, 4)` | Direct copy/assignment of a value |
| 129 | `0x116073e` | **CAST** | `(unique, 0x1000050b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x1160743` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x1160746` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 132 | `0x1160749` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 133 | `0x1160749` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(unique, 0x6d00, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x1160749` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x1160751` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000513, 4)` | Direct copy/assignment of a value |
| 136 | `0x1160751` | **CAST** | `(unique, 0x10000513, 4)` | `(stack, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x1160754` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ae, 4)` | Indirect (virtual/computed) function call |
| 138 | `0x1160754` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1160754` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1160754` | **INDIRECT** | `(ram, 0x14229ac, 4)` | `(ram, 0x14229ac, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1160754` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1160754` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1160754` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1160754` | **INDIRECT** | `(ram, 0x155777e, 4)` | `(ram, 0x155777e, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1160754` | **INDIRECT** | `(ram, 0x1557782, 4)` | `(ram, 0x1557782, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1160754` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1160754` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1160754` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1160754` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1160754` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1160754` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1160754` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1160754` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x6f00, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1160754` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1160754` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1160754` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1160754` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1160754` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x116075f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x1160761` | **CBRANCH** | `` | `(ram, 0x116091f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x116076e` | **INT_MULT** | `(unique, 0x1000032f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 162 | `0x1160771` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000032f, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 163 | `0x1160774` | **INT_AND** | `(unique, 0x10000517, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 164 | `0x1160774` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x1160777` | **INT_2COMP** | `(unique, 0x10000133, 4)` | `(unique, 0x1000051b, 4)` | Two's complement negation (unary minus) |
| 166 | `0x1160777` | **PTRSUB** | `(unique, 0x100003bf, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x1160777` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(unique, 0x1000051f, 4), (unique, 0x10000133, 4)` | Integer addition |
| 168 | `0x1160777` | **CAST** | `(unique, 0x1000051b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 169 | `0x1160777` | **CAST** | `(unique, 0x1000051f, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| 170 | `0x1160777` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x11607a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (unique, 0x10000527, 4)` | Integer equality comparison (==) |
| 172 | `0x11607a5` | **CAST** | `(unique, 0x10000527, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x11607a8` | **CBRANCH** | `` | `(ram, 0x11607c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x11607aa` | **INT_MULT** | `(unique, 0x1000035f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 175 | `0x11607ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000052b, 4), (unique, 0x10...` | Store value to memory address |
| 176 | `0x11607ad` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x11607ad` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x11607ad` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x11607ad` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x11607ad` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x11607ad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x11607ad` | **PTRSUB** | `(unique, 0x100003d3, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 183 | `0x11607ad` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003d3, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 184 | `0x11607ad` | **PTRSUB** | `(unique, 0x100003df, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x11607ad` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x100003df, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 186 | `0x11607ad` | **CAST** | `(unique, 0x1000052b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x11607ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000052f, 4), (const, 0x116...` | Store value to memory address |
| 188 | `0x11607ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (unique, 0x10000079, 4)` | Direct function call |
| 189 | `0x11607ae` | **LOAD** | `(unique, 0x10000079, 4)` | `(const, 0x1a1, 4), (unique, 0x10000533, 4)` | Load value from memory address |
| 190 | `0x11607ae` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x11607ae` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x11607ae` | **INDIRECT** | `(ram, 0x14229ac, 4)` | `(ram, 0x14229ac, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x11607ae` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x11607ae` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x11607ae` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x11607ae` | **INDIRECT** | `(ram, 0x155777e, 4)` | `(ram, 0x155777e, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x11607ae` | **INDIRECT** | `(ram, 0x1557782, 4)` | `(ram, 0x1557782, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x11607ae` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x11607ae` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x11607ae` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x11607ae` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x11607ae` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x11607ae` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x11607ae` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x11607ae` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x11607ae` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x11607ae` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x11607ae` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x11607ae` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x11607ae` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x11607ae` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x11607ae` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x11607ae` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x11607ae` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x11607ae` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x11607ae` | **PTRSUB** | `(unique, 0x1000045f, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 217 | `0x11607ae` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000045f, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 218 | `0x11607ae` | **CAST** | `(unique, 0x1000052f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 219 | `0x11607ae` | **CAST** | `(unique, 0x10000533, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x11607b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 221 | `0x11607b9` | **CBRANCH** | `` | `(ram, 0x116091f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x11607bf` | **COPY** | `(unique, 0x100003a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x11607c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000537, 4), (register, 0x...` | Store value to memory address |
| 224 | `0x11607c6` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x11607c6` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x11607c6` | **MULTIEQUAL** | `(ram, 0x14229ac, 4)` | `(ram, 0x14229ac, 4), (ram, 0x14229ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x11607c6` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x11607c6` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x11607c6` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x11607c6` | **MULTIEQUAL** | `(ram, 0x155777e, 4)` | `(ram, 0x155777e, 4), (ram, 0x155777e, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x11607c6` | **MULTIEQUAL** | `(ram, 0x1557782, 4)` | `(ram, 0x1557782, 4), (ram, 0x1557782, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x11607c6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x11607c6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x11607c6` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x11607c6` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x11607c6` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x11607c6` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x11607c6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x11607c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x11607c6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x11607c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x11607c6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x11607c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x11607c6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x11607c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x11607c6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x11607c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x11607c6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x11607c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x11607c6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x11607c6` | **MULTIEQUAL** | `(unique, 0x100003a7, 1)` | `(unique, 0x100003a9, 1), (unique, 0x100003a8, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x11607c6` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x11607c6` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x1000046b, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 254 | `0x11607c6` | **CAST** | `(unique, 0x10000537, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x11607c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000053b, 4), (stack, 0xfff...` | Store value to memory address |
| 256 | `0x11607c7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x11607c7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x11607c7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x11607c7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x11607c7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x11607c7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x11607c7` | **PTRSUB** | `(unique, 0x10000477, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x11607c7` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000477, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 264 | `0x11607c7` | **CAST** | `(unique, 0x1000053b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x11607ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000053f, 4), (stack, 0x10, 4)` | Store value to memory address |
| 266 | `0x11607ca` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x11607ca` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x11607ca` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x11607ca` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x11607ca` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x11607ca` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x11607ca` | **PTRSUB** | `(unique, 0x10000483, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x11607ca` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000483, 4), (unique, 0x10000133, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 274 | `0x11607ca` | **CAST** | `(unique, 0x1000053f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x11607cd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xc, 4)` | Store value to memory address |
| 276 | `0x11607cd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x11607cd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x11607cd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x11607cd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x11607cd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x11607cd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x11607cd` | **PTRSUB** | `(unique, 0x1000048f, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x11607cd` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(unique, 0x10000543, 4), (unique, 0x10000133, 4)` | Integer addition |
| 284 | `0x11607cd` | **CAST** | `(unique, 0x10000543, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| 285 | `0x11607cd` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x11607d0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| 287 | `0x11607d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x11607d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x11607d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x11607d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x11607d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x11607d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x11607d0` | **PTRSUB** | `(unique, 0x1000049b, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x11607d0` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(unique, 0x1000054b, 4), (unique, 0x10000133, 4)` | Integer addition |
| 295 | `0x11607d0` | **CAST** | `(unique, 0x1000054b, 4)` | `(unique, 0x1000049b, 4)` | Type cast without changing bit representation |
| 296 | `0x11607d0` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x11607d2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 298 | `0x11607d2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x11607d2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x11607d2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x11607d2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x11607d2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x11607d2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x11607d2` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x10000133, 4), (const, 0x4, 4)` | Integer addition |
| 305 | `0x11607d2` | **PTRSUB** | `(unique, 0x100004b8, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 306 | `0x11607d2` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(unique, 0x10000553, 4), (unique, 0x100004b4, 4)` | Integer addition |
| 307 | `0x11607d2` | **CAST** | `(unique, 0x10000553, 4)` | `(unique, 0x100004b8, 4)` | Type cast without changing bit representation |
| 308 | `0x11607d2` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x11607d5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x11607db...` | Store value to memory address |
| 310 | `0x11607d5` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ae, 4)` | Indirect (virtual/computed) function call |
| 311 | `0x11607d5` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x11607d5` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x11607d5` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x11607d5` | **INDIRECT** | `(ram, 0x14229ac, 4)` | `(ram, 0x14229ac, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x11607d5` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x11607d5` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x11607d5` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x11607d5` | **INDIRECT** | `(ram, 0x155777e, 4)` | `(ram, 0x155777e, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x11607d5` | **INDIRECT** | `(ram, 0x1557782, 4)` | `(ram, 0x1557782, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x11607d5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x11607d5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x11607d5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x11607d5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x11607d5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x11607d5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x11607d5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x11607d5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x11607d5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x11607d5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x11607d5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x11607d5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x11607d5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x11607d5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x11607d5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x11607d5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x11607d5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x11607d5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x11607d5` | **PTRSUB** | `(unique, 0x1000040f, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x11607d5` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(unique, 0x1000055b, 4), (unique, 0x10000133, 4)` | Integer addition |
| 340 | `0x11607d5` | **PTRSUB** | `(unique, 0x1000041b, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x11607d5` | **INT_ADD** | `(unique, 0x10000567, 4)` | `(unique, 0x10000563, 4), (unique, 0x10000133, 4)` | Integer addition |
| 342 | `0x11607d5` | **CAST** | `(unique, 0x1000055b, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| 343 | `0x11607d5` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| 344 | `0x11607d5` | **CAST** | `(unique, 0x10000563, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| 345 | `0x11607d5` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000567, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x11607db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 347 | `0x11607dd` | **CBRANCH** | `` | `(ram, 0x11608c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 348 | `0x11607dd` | **COPY** | `(unique, 0x100004d7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x11607e3` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 350 | `0x11607e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000056b, 4), (const, 0x0, 4)` | Store value to memory address |
| 351 | `0x11607e3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x11607e3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x11607e3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x11607e3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x11607e3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x11607e3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x11607e3` | **CAST** | `(unique, 0x1000056b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x11607e4` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 359 | `0x11607e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000056f, 4), (const, 0x0, 4)` | Store value to memory address |
| 360 | `0x11607e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x11607e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x11607e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x11607e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x11607e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x11607e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x11607e4` | **CAST** | `(unique, 0x1000056f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x11607e5` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x11607e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000573, 4), (register, 0x...` | Store value to memory address |
| 369 | `0x11607e5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x11607e5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x11607e5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x11607e5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x11607e5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x11607e5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x11607e5` | **CAST** | `(unique, 0x10000573, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x11607e6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x11607e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000577, 4), (stack, 0xfff...` | Store value to memory address |
| 378 | `0x11607e6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x11607e6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x11607e6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x11607e6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x11607e6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x11607e6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x11607e6` | **CAST** | `(unique, 0x10000577, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x11607e9` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 386 | `0x11607e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057b, 4), (stack, 0x8, 4)` | Store value to memory address |
| 387 | `0x11607e9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x11607e9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x11607e9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x11607e9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x11607e9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x11607e9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x11607e9` | **CAST** | `(unique, 0x1000057b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x11607ec` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 395 | `0x11607ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000057f, 4), (stack, 0x4, 4)` | Store value to memory address |
| 396 | `0x11607ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x11607ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x11607ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x11607ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x11607ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x11607ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x11607ec` | **CAST** | `(unique, 0x1000057f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x11607ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000583, 4), (const, 0x116...` | Store value to memory address |
| 404 | `0x11607ef` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155777e, 4)` | Indirect (virtual/computed) function call |
| 405 | `0x11607ef` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x11607ef` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x11607ef` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x11607ef` | **INDIRECT** | `(ram, 0x14229ac, 4)` | `(ram, 0x14229ac, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x11607ef` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x11607ef` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x11607ef` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x11607ef` | **INDIRECT** | `(ram, 0x155777e, 4)` | `(ram, 0x155777e, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x11607ef` | **INDIRECT** | `(ram, 0x1557782, 4)` | `(ram, 0x1557782, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x11607ef` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x11607ef` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x11607ef` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x11607ef` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x11607ef` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x11607ef` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x11607ef` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x11607ef` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x11607ef` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x11607ef` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x11607ef` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x11607ef` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x11607ef` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x11607ef` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x11607ef` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x11607ef` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x11607ef` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x11607ef` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x11607ef` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 433 | `0x11607ef` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 434 | `0x11607ef` | **CAST** | `(unique, 0x10000583, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x11607fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 436 | `0x11607fc` | **CBRANCH** | `` | `(ram, 0x11608c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 437 | `0x11607fc` | **COPY** | `(unique, 0x100004db, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x1160802` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000394, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 439 | `0x1160802` | **INT_AND** | `(unique, 0x10000394, 4)` | `(unique, 0x10000587, 4), (const, 0x400, 4)` | Bitwise AND |
| 440 | `0x1160802` | **CAST** | `(unique, 0x10000587, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x1160806` | **CBRANCH** | `` | `(ram, 0x1160835, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x1160808` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 443 | `0x116080b` | **CBRANCH** | `` | `(ram, 0x11608c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x1160814` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (unique, 0x100005eb, 4)` | Signed integer less-than-or-equal (<=) |
| 445 | `0x1160814` | **CBRANCH** | `` | `(ram, 0x11608c9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 446 | `0x1160814` | **CAST** | `(unique, 0x100005eb, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x116081a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 448 | `0x116081a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ef, 4), (stack, 0x18, 4)` | Store value to memory address |
| 449 | `0x116081a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x116081a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x116081a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x116081a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x116081a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x116081a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x116081a` | **CAST** | `(unique, 0x100005ef, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x116081d` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 457 | `0x116081d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005f3, 4), (stack, 0x14, 4)` | Store value to memory address |
| 458 | `0x116081d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x116081d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x116081d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x116081d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x116081d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x116081d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x116081d` | **CAST** | `(unique, 0x100005f3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x1160820` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 466 | `0x1160820` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005f7, 4), (register, 0x...` | Store value to memory address |
| 467 | `0x1160820` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x1160820` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x1160820` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x1160820` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x1160820` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x1160820` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x1160820` | **CAST** | `(unique, 0x100005f7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x1160821` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 475 | `0x1160821` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005fb, 4), (stack, 0xfff...` | Store value to memory address |
| 476 | `0x1160821` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x1160821` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x1160821` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x1160821` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x1160821` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x1160821` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x1160821` | **CAST** | `(unique, 0x100005fb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x1160824` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 484 | `0x1160824` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ff, 4), (stack, 0x8, 4)` | Store value to memory address |
| 485 | `0x1160824` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x1160824` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x1160824` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x1160824` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x1160824` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x1160824` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x1160824` | **CAST** | `(unique, 0x100005ff, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x1160827` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 493 | `0x1160827` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000603, 4), (stack, 0x4, 4)` | Store value to memory address |
| 494 | `0x1160827` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x1160827` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x1160827` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x1160827` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x1160827` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x1160827` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x1160827` | **CAST** | `(unique, 0x10000603, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x116082a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000607, 4), (const, 0x116...` | Store value to memory address |
| 502 | `0x116082a` | **CALLIND** | `` | `(ram, 0x155777e, 4)` | Indirect (virtual/computed) function call |
| 503 | `0x116082a` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x116082a` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x116082a` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x116082a` | **INDIRECT** | `(ram, 0x14229ac, 4)` | `(ram, 0x14229ac, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x116082a` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x116082a` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x116082a` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x116082a` | **INDIRECT** | `(ram, 0x155777e, 4)` | `(ram, 0x155777e, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x116082a` | **INDIRECT** | `(ram, 0x1557782, 4)` | `(ram, 0x1557782, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x116082a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x116082a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x116082a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x116082a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x116082a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x116082a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x116082a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x116082a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x116082a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x116082a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x116082a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x116082a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x116082a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x116082a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x116082a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x116082a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x116082a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x116082a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x116082a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 531 | `0x116082a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 532 | `0x116082a` | **CAST** | `(unique, 0x10000607, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 533 | `0x1160830` | **BRANCH** | `` | `(ram, 0x11608c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 534 | `0x116083c` | **INT_MULT** | `(unique, 0x10000333, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 535 | `0x116083f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000333, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 536 | `0x1160842` | **INT_AND** | `(unique, 0x1000058b, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 537 | `0x1160842` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000058b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x1160845` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 539 | `0x1160845` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000058f, 4), (const, 0x116...` | Store value to memory address |
| 540 | `0x1160845` | **INT_2COMP** | `(unique, 0x100001ab, 4)` | `(unique, 0x10000593, 4)` | Two's complement negation (unary minus) |
| 541 | `0x1160845` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x1160845` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x1160845` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x1160845` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x1160845` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x1160845` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x1160845` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001ab, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 548 | `0x1160845` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x100001ab, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 549 | `0x1160845` | **CAST** | `(unique, 0x1000058f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 550 | `0x1160845` | **CAST** | `(unique, 0x10000593, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x1160873` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 552 | `0x1160876` | **CBRANCH** | `` | `(ram, 0x1160890, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x1160878` | **INT_MULT** | `(unique, 0x10000363, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 554 | `0x116087b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000597, 4), (unique, 0x10...` | Store value to memory address |
| 555 | `0x116087b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x116087b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x116087b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x116087b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x116087b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x116087b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x116087b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000043f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 562 | `0x116087b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000443, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 563 | `0x116087b` | **INT_ADD** | `(unique, 0x1000043f, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 564 | `0x116087b` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 565 | `0x116087b` | **CAST** | `(unique, 0x10000597, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x116087c` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000423, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 567 | `0x116087c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000059b, 4), (const, 0x116...` | Store value to memory address |
| 568 | `0x116087c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b447, 8), (unique, 0x1000008b, 4)` | Direct function call |
| 569 | `0x116087c` | **LOAD** | `(unique, 0x1000008b, 4)` | `(const, 0x1a1, 4), (unique, 0x1000059f, 4)` | Load value from memory address |
| 570 | `0x116087c` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x116087c` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x116087c` | **INDIRECT** | `(ram, 0x14229ac, 4)` | `(ram, 0x14229ac, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x116087c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x116087c` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x116087c` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x116087c` | **INDIRECT** | `(ram, 0x155777e, 4)` | `(ram, 0x155777e, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x116087c` | **INDIRECT** | `(ram, 0x1557782, 4)` | `(ram, 0x1557782, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x116087c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x116087c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x116087c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x116087c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x116087c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x116087c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x116087c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x116087c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x116087c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x116087c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x116087c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x116087c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x116087c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x116087c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x116087c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x116087c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x116087c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x116087c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x116087c` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 597 | `0x116087c` | **CAST** | `(unique, 0x1000059b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 598 | `0x116087c` | **CAST** | `(unique, 0x1000059f, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 599 | `0x1160885` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 600 | `0x1160887` | **CBRANCH** | `` | `(ram, 0x11608c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x1160889` | **COPY** | `(unique, 0x100003a5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x1160890` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000427, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 603 | `0x1160890` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005a3, 4), (register, 0x...` | Store value to memory address |
| 604 | `0x1160890` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x1160890` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x1160890` | **MULTIEQUAL** | `(ram, 0x14229ac, 4)` | `(ram, 0x14229ac, 4), (ram, 0x14229ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x1160890` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x1160890` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x1160890` | **MULTIEQUAL** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (ram, 0x155770a, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x1160890` | **MULTIEQUAL** | `(ram, 0x155777e, 4)` | `(ram, 0x155777e, 4), (ram, 0x155777e, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x1160890` | **MULTIEQUAL** | `(ram, 0x1557782, 4)` | `(ram, 0x1557782, 4), (ram, 0x1557782, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x1160890` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x1160890` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x1160890` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x1160890` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x1160890` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x1160890` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x1160890` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1160890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x1160890` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x1160890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x1160890` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x1160890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x1160890` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1160890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x1160890` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1160890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x1160890` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1160890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x1160890` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x1160890` | **MULTIEQUAL** | `(unique, 0x100003a4, 1)` | `(unique, 0x100003a6, 1), (unique, 0x100003a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x1160890` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 633 | `0x1160890` | **CAST** | `(unique, 0x100005a3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x1160891` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000042b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 635 | `0x1160891` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005a7, 4), (stack, 0xfff...` | Store value to memory address |
| 636 | `0x1160891` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1160891` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1160891` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1160891` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x1160891` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x1160891` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1160891` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 643 | `0x1160891` | **CAST** | `(unique, 0x100005a7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x1160894` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000042f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 645 | `0x1160894` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005ab, 4), (register, 0x...` | Store value to memory address |
| 646 | `0x1160894` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x1160894` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x1160894` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x1160894` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x1160894` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x1160894` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x1160894` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 653 | `0x1160894` | **CAST** | `(unique, 0x100005ab, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x1160895` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000433, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 655 | `0x1160895` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005af, 4), (stack, 0xfff...` | Store value to memory address |
| 656 | `0x1160895` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x1160895` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x1160895` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x1160895` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x1160895` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x1160895` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x1160895` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(unique, 0x100001ab, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 663 | `0x1160895` | **CAST** | `(unique, 0x100005af, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x1160898` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000437, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 665 | `0x1160898` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005b3, 4), (stack, 0x8, 4)` | Store value to memory address |
| 666 | `0x1160898` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x1160898` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x1160898` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x1160898` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x1160898` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x1160898` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1160898` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffec, 4)` | Integer addition |
| 673 | `0x1160898` | **CAST** | `(unique, 0x100005b3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x116089b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000043b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 675 | `0x116089b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005b7, 4), (stack, 0x4, 4)` | Store value to memory address |
| 676 | `0x116089b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x116089b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x116089b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x116089b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x116089b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x116089b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x116089b` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 683 | `0x116089b` | **CAST** | `(unique, 0x100005b7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x116089e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005bb, 4), (const, 0x116...` | Store value to memory address |
| 685 | `0x116089e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155777e, 4)` | Indirect (virtual/computed) function call |
| 686 | `0x116089e` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x116089e` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x116089e` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x116089e` | **INDIRECT** | `(ram, 0x14229ac, 4)` | `(ram, 0x14229ac, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x116089e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x116089e` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x116089e` | **INDIRECT** | `(ram, 0x155770a, 4)` | `(ram, 0x155770a, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x116089e` | **INDIRECT** | `(ram, 0x155777e, 4)` | `(ram, 0x155777e, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x116089e` | **INDIRECT** | `(ram, 0x1557782, 4)` | `(ram, 0x1557782, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x116089e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x116089e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x116089e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x116089e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x116089e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x116089e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x116089e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x116089e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x116089e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x116089e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x116089e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x116089e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x116089e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x116089e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x116089e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x116089e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x116089e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x116089e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x116089e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x10000447, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 714 | `0x116089e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (unique, 0x1000044b, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 715 | `0x116089e` | **INT_ADD** | `(unique, 0x10000447, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 716 | `0x116089e` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x100001ab, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 717 | `0x116089e` | **CAST** | `(unique, 0x100005bb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x11608a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 719 | `0x11608a6` | **CBRANCH** | `` | `(ram, 0x11608c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 720 | `0x11608a8` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 721 | `0x11608a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005bf, 4), (const, 0x0, 4)` | Store value to memory address |
| 722 | `0x11608a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x11608a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x11608a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x11608a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x11608a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x11608a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x11608a8` | **CAST** | `(unique, 0x100005bf, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x11608a9` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 730 | `0x11608a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c3, 4), (const, 0x0, 4)` | Store value to memory address |
| 731 | `0x11608a9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x11608a9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x11608a9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x11608a9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x11608a9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x11608a9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x11608a9` | **CAST** | `(unique, 0x100005c3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x11608aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 739 | `0x11608ad` | **CBRANCH** | `` | `(ram, 0x11608b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x11608af` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 741 | `0x11608af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005cf, 4), (const, 0x0, 4)` | Store value to memory address |
| 742 | `0x11608af` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x11608af` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x11608af` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x11608af` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x11608af` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x11608af` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x11608af` | **CAST** | `(unique, 0x100005cf, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x11608b0` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 750 | `0x11608b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005d3, 4), (const, 0x0, 4)` | Store value to memory address |
| 751 | `0x11608b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x11608b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x11608b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x11608b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x11608b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x11608b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x11608b0` | **CAST** | `(unique, 0x100005d3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x11608b1` | **BRANCH** | `` | `(ram, 0x11608b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 759 | `0x11608b3` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 760 | `0x11608b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005c7, 4), (stack, 0x18, 4)` | Store value to memory address |
| 761 | `0x11608b3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x11608b3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x11608b3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x11608b3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x11608b3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x11608b3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x11608b3` | **CAST** | `(unique, 0x100005c7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x11608b6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 769 | `0x11608b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005cb, 4), (stack, 0x14, 4)` | Store value to memory address |
| 770 | `0x11608b6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x11608b6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x11608b6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x11608b6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x11608b6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x11608b6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x11608b6` | **CAST** | `(unique, 0x100005cb, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x11608b9` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 778 | `0x11608b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005d7, 4), (register, 0x...` | Store value to memory address |
| 779 | `0x11608b9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x11608b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x11608b9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x11608b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x11608b9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x11608b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x11608b9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x11608b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x11608b9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x11608b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x11608b9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x11608b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x11608b9` | **CAST** | `(unique, 0x100005d7, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 792 | `0x11608ba` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 793 | `0x11608ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005db, 4), (stack, 0xfff...` | Store value to memory address |
| 794 | `0x11608ba` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x11608ba` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x11608ba` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x11608ba` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x11608ba` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x11608ba` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x11608ba` | **CAST** | `(unique, 0x100005db, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 801 | `0x11608bd` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 802 | `0x11608bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005df, 4), (const, 0x0, 4)` | Store value to memory address |
| 803 | `0x11608bd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x11608bd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x11608bd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x11608bd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x11608bd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x11608bd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x11608bd` | **CAST** | `(unique, 0x100005df, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x11608be` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 811 | `0x11608be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005e3, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 812 | `0x11608be` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x11608be` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x11608be` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x11608be` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x11608be` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x11608be` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x11608be` | **CAST** | `(unique, 0x100005e3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)